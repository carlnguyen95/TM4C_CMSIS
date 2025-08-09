#ifndef __DRIVER_COMMON_H__
#define __DRIVER_COMMON_H__

#include <stdint.h>
#include <stdlib.h>

#define __RO__ const
#define __RW__ volatile
#define __WO__ volatile
#define __weak __attribute__((weak))
#define PIOSC_CLK 16000000

typedef struct {
  uint8_t VNum;
  uint8_t IntNum;
} int_port_t;

typedef enum { TM4C_OK, TM4C_ERR } tm4c_err_t;

typedef enum {
  TIME_UNIT_S = 1,
  TIME_UNIT_MS = 1000,
  TIME_UNIT_US = 1000000,
  TIME_UNIT_NS = 1000000000
} time_unit_t;

#define offsetof(t, el) ((size_t) & (((t *)0)->el))

#define container_of(ptr, t, el)                                               \
  ({                                                                           \
    typeof(((t *)0)->el) *__mptr = (ptr);                                      \
    (t *)((char *)__mptr - offsetof(t, el));                                   \
  })

#define TM4C_ERR_CHECK(field, exp, ret)                                        \
  if (field != exp)                                                            \
    return (ret);

extern void __error__(char *pcFileName, uint32_t line);

#ifdef DEBUG
#define ASSERT(expr)                                                           \
  do {                                                                         \
    if (!expr)                                                                 \
      __error__(__FILE__, __LINE__);                                           \
  } while (0)
#else
#define ASSERT(expr)
#endif // !DEBUG

#endif // !__DRIVER_COMMON_H__
