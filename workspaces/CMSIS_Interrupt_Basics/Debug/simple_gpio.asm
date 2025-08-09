;******************************************************************************
;* TI ARM G3 C/C++ Codegen                                          Unix v20.2.7.LTS *
;* Date/Time created: Fri Feb  7 21:22:05 2025                                *
;******************************************************************************
	.compiler_opts --abi=eabi --arm_vmrs_si_workaround=off --code_state=16 --diag_wrap=off --embedded_constants=on --endian=little --float_support=FPv4SPD16 --hll_source=on --object_format=elf --silicon_version=7M4 --symdebug:dwarf --symdebug:dwarf_version=3 --unaligned_access=on 
	.thumb

$C$DW$CU	.dwtag  DW_TAG_compile_unit
	.dwattr $C$DW$CU, DW_AT_name("../simple_drivers/simple_gpio.c")
	.dwattr $C$DW$CU, DW_AT_producer("TI TI ARM G3 C/C++ Codegen Unix v20.2.7.LTS Copyright (c) 1996-2018 Texas Instruments Incorporated")
	.dwattr $C$DW$CU, DW_AT_TI_version(0x01)
	.dwattr $C$DW$CU, DW_AT_comp_dir("/home/Dev/proj/SelfStudy/TM4C123G/workspaces/CMSIS_Interrupt_Basics/Debug")
;	/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/bin/armacpia -@/tmp/TIVmj28IrXZ 
	.sect	".text"
	.clink
	.thumbfunc simpleGPIOGetPortRegs
	.thumb
	.global	simpleGPIOGetPortRegs

$C$DW$1	.dwtag  DW_TAG_subprogram
	.dwattr $C$DW$1, DW_AT_name("simpleGPIOGetPortRegs")
	.dwattr $C$DW$1, DW_AT_low_pc(simpleGPIOGetPortRegs)
	.dwattr $C$DW$1, DW_AT_high_pc(0x00)
	.dwattr $C$DW$1, DW_AT_TI_symbol_name("simpleGPIOGetPortRegs")
	.dwattr $C$DW$1, DW_AT_external
	.dwattr $C$DW$1, DW_AT_type(*$C$DW$T$38)
	.dwattr $C$DW$1, DW_AT_TI_begin_file("../simple_drivers/simple_gpio.c")
	.dwattr $C$DW$1, DW_AT_TI_begin_line(0x0a)
	.dwattr $C$DW$1, DW_AT_TI_begin_column(0x13)
	.dwattr $C$DW$1, DW_AT_decl_file("../simple_drivers/simple_gpio.c")
	.dwattr $C$DW$1, DW_AT_decl_line(0x0a)
	.dwattr $C$DW$1, DW_AT_decl_column(0x13)
	.dwattr $C$DW$1, DW_AT_TI_max_frame_size(0x08)
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 11,column 1,is_stmt,address simpleGPIOGetPortRegs,isa 1

	.dwfde $C$DW$CIE, simpleGPIOGetPortRegs
$C$DW$2	.dwtag  DW_TAG_formal_parameter
	.dwattr $C$DW$2, DW_AT_name("port")
	.dwattr $C$DW$2, DW_AT_TI_symbol_name("port")
	.dwattr $C$DW$2, DW_AT_type(*$C$DW$T$10)
	.dwattr $C$DW$2, DW_AT_location[DW_OP_reg0]


;*****************************************************************************
;* FUNCTION NAME: simpleGPIOGetPortRegs                                      *
;*                                                                           *
;*   Regs Modified     : A1,SP,SR                                            *
;*   Regs Used         : A1,SP,LR,SR                                         *
;*   Local Frame Size  : 0 Args + 4 Auto + 0 Save = 4 byte                   *
;*****************************************************************************
simpleGPIOGetPortRegs:
;* --------------------------------------------------------------------------*
	.dwcfi	cfa_offset, 0
        SUB       SP, SP, #8            ; [DPU_V7M3_PIPE] 
	.dwcfi	cfa_offset, 8
$C$DW$3	.dwtag  DW_TAG_variable
	.dwattr $C$DW$3, DW_AT_name("port")
	.dwattr $C$DW$3, DW_AT_TI_symbol_name("port")
	.dwattr $C$DW$3, DW_AT_type(*$C$DW$T$30)
	.dwattr $C$DW$3, DW_AT_location[DW_OP_breg13 0]

        STRB      A1, [SP, #0]          ; [DPU_V7M3_PIPE] |11| 
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 12,column 5,is_stmt,isa 1
        B         ||$C$L7||             ; [DPU_V7M3_PIPE] |12| 
        ; BRANCH OCCURS {||$C$L7||}      ; [] |12| 
;* --------------------------------------------------------------------------*
||$C$L1||:    
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 15,column 9,is_stmt,isa 1
        MOV       A1, #1073758208       ; [DPU_V7M3_PIPE] |15| 
        B         ||$C$L8||             ; [DPU_V7M3_PIPE] |15| 
        ; BRANCH OCCURS {||$C$L8||}      ; [] |15| 
;* --------------------------------------------------------------------------*
||$C$L2||:    
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 17,column 9,is_stmt,isa 1
        LDR       A1, $C$CON1           ; [DPU_V7M3_PIPE] |17| 
        B         ||$C$L8||             ; [DPU_V7M3_PIPE] |17| 
        ; BRANCH OCCURS {||$C$L8||}      ; [] |17| 
;* --------------------------------------------------------------------------*
||$C$L3||:    
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 19,column 9,is_stmt,isa 1
        LDR       A1, $C$CON2           ; [DPU_V7M3_PIPE] |19| 
        B         ||$C$L8||             ; [DPU_V7M3_PIPE] |19| 
        ; BRANCH OCCURS {||$C$L8||}      ; [] |19| 
;* --------------------------------------------------------------------------*
||$C$L4||:    
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 21,column 9,is_stmt,isa 1
        LDR       A1, $C$CON3           ; [DPU_V7M3_PIPE] |21| 
        B         ||$C$L8||             ; [DPU_V7M3_PIPE] |21| 
        ; BRANCH OCCURS {||$C$L8||}      ; [] |21| 
;* --------------------------------------------------------------------------*
||$C$L5||:    
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 23,column 9,is_stmt,isa 1
        LDR       A1, $C$CON4           ; [DPU_V7M3_PIPE] |23| 
        B         ||$C$L8||             ; [DPU_V7M3_PIPE] |23| 
        ; BRANCH OCCURS {||$C$L8||}      ; [] |23| 
;* --------------------------------------------------------------------------*
||$C$L6||:    
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 25,column 9,is_stmt,isa 1
        LDR       A1, $C$CON5           ; [DPU_V7M3_PIPE] |25| 
        B         ||$C$L8||             ; [DPU_V7M3_PIPE] |25| 
        ; BRANCH OCCURS {||$C$L8||}      ; [] |25| 
;* --------------------------------------------------------------------------*
;* --------------------------------------------------------------------------*
||$C$L7||:    
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 12,column 5,is_stmt,isa 1
        LDRB      A1, [SP, #0]          ; [DPU_V7M3_PIPE] |12| 
        CMP       A1, #0                ; [DPU_V7M3_PIPE] |12| 
        BEQ       ||$C$L1||             ; [DPU_V7M3_PIPE] |12| 
        ; BRANCHCC OCCURS {||$C$L1||}    ; [] |12| 
;* --------------------------------------------------------------------------*
        SUBS      A1, A1, #1            ; [DPU_V7M3_PIPE] |12| 
        BEQ       ||$C$L2||             ; [DPU_V7M3_PIPE] |12| 
        ; BRANCHCC OCCURS {||$C$L2||}    ; [] |12| 
;* --------------------------------------------------------------------------*
        SUBS      A1, A1, #1            ; [DPU_V7M3_PIPE] |12| 
        BEQ       ||$C$L3||             ; [DPU_V7M3_PIPE] |12| 
        ; BRANCHCC OCCURS {||$C$L3||}    ; [] |12| 
;* --------------------------------------------------------------------------*
        SUBS      A1, A1, #1            ; [DPU_V7M3_PIPE] |12| 
        BEQ       ||$C$L4||             ; [DPU_V7M3_PIPE] |12| 
        ; BRANCHCC OCCURS {||$C$L4||}    ; [] |12| 
;* --------------------------------------------------------------------------*
        SUBS      A1, A1, #1            ; [DPU_V7M3_PIPE] |12| 
        BEQ       ||$C$L5||             ; [DPU_V7M3_PIPE] |12| 
        ; BRANCHCC OCCURS {||$C$L5||}    ; [] |12| 
;* --------------------------------------------------------------------------*
        SUBS      A1, A1, #1            ; [DPU_V7M3_PIPE] |12| 
        BEQ       ||$C$L6||             ; [DPU_V7M3_PIPE] |12| 
        ; BRANCHCC OCCURS {||$C$L6||}    ; [] |12| 
;* --------------------------------------------------------------------------*
        B         ||$C$L8||             ; [DPU_V7M3_PIPE] |12| 
        ; BRANCH OCCURS {||$C$L8||}      ; [] |12| 
;* --------------------------------------------------------------------------*
;* --------------------------------------------------------------------------*
||$C$L8||:    
        ADD       SP, SP, #8            ; [DPU_V7M3_PIPE] 
	.dwcfi	cfa_offset, 0
$C$DW$4	.dwtag  DW_TAG_TI_branch
	.dwattr $C$DW$4, DW_AT_low_pc(0x00)
	.dwattr $C$DW$4, DW_AT_TI_return

        BX        LR                    ; [DPU_V7M3_PIPE] 
        ; BRANCH OCCURS                  ; [] 
	.dwattr $C$DW$1, DW_AT_TI_end_file("../simple_drivers/simple_gpio.c")
	.dwattr $C$DW$1, DW_AT_TI_end_line(0x1b)
	.dwattr $C$DW$1, DW_AT_TI_end_column(0x01)
	.dwendentry
	.dwendtag $C$DW$1

	.sect	".text"
	.clink
	.thumbfunc simpleGPIOInit
	.thumb
	.global	simpleGPIOInit

$C$DW$5	.dwtag  DW_TAG_subprogram
	.dwattr $C$DW$5, DW_AT_name("simpleGPIOInit")
	.dwattr $C$DW$5, DW_AT_low_pc(simpleGPIOInit)
	.dwattr $C$DW$5, DW_AT_high_pc(0x00)
	.dwattr $C$DW$5, DW_AT_TI_symbol_name("simpleGPIOInit")
	.dwattr $C$DW$5, DW_AT_external
	.dwattr $C$DW$5, DW_AT_TI_begin_file("../simple_drivers/simple_gpio.c")
	.dwattr $C$DW$5, DW_AT_TI_begin_line(0x1d)
	.dwattr $C$DW$5, DW_AT_TI_begin_column(0x06)
	.dwattr $C$DW$5, DW_AT_decl_file("../simple_drivers/simple_gpio.c")
	.dwattr $C$DW$5, DW_AT_decl_line(0x1d)
	.dwattr $C$DW$5, DW_AT_decl_column(0x06)
	.dwattr $C$DW$5, DW_AT_TI_max_frame_size(0x08)
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 30,column 1,is_stmt,address simpleGPIOInit,isa 1

	.dwfde $C$DW$CIE, simpleGPIOInit
$C$DW$6	.dwtag  DW_TAG_formal_parameter
	.dwattr $C$DW$6, DW_AT_name("port")
	.dwattr $C$DW$6, DW_AT_TI_symbol_name("port")
	.dwattr $C$DW$6, DW_AT_type(*$C$DW$T$10)
	.dwattr $C$DW$6, DW_AT_location[DW_OP_reg0]


;*****************************************************************************
;* FUNCTION NAME: simpleGPIOInit                                             *
;*                                                                           *
;*   Regs Modified     : A1,A2,A3,SP,SR                                      *
;*   Regs Used         : A1,A2,A3,SP,LR,SR                                   *
;*   Local Frame Size  : 0 Args + 4 Auto + 0 Save = 4 byte                   *
;*****************************************************************************
simpleGPIOInit:
;* --------------------------------------------------------------------------*
	.dwcfi	cfa_offset, 0
        SUB       SP, SP, #8            ; [DPU_V7M3_PIPE] 
	.dwcfi	cfa_offset, 8
$C$DW$7	.dwtag  DW_TAG_variable
	.dwattr $C$DW$7, DW_AT_name("port")
	.dwattr $C$DW$7, DW_AT_TI_symbol_name("port")
	.dwattr $C$DW$7, DW_AT_type(*$C$DW$T$30)
	.dwattr $C$DW$7, DW_AT_location[DW_OP_breg13 0]

        STRB      A1, [SP, #0]          ; [DPU_V7M3_PIPE] |30| 
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 33,column 5,is_stmt,isa 1
        LDR       A2, $C$CON6           ; [DPU_V7M3_PIPE] |33| 
        LDRB      A3, [SP, #0]          ; [DPU_V7M3_PIPE] |33| 
        MOVS      A1, #1                ; [DPU_V7M3_PIPE] |33| 
        STR       A1, [A2, +A3, LSL #2] ; [DPU_V7M3_PIPE] |33| 
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 35,column 5,is_stmt,isa 1
;* --------------------------------------------------------------------------*
;*   BEGIN LOOP ||$C$L9||
;*
;*   Loop source line                : 35
;*   Loop closing brace source line  : 37
;*   Known Minimum Trip Count        : 1
;*   Known Maximum Trip Count        : 4294967295
;*   Known Max Trip Count Factor     : 1
;* --------------------------------------------------------------------------*
||$C$L9||:    
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 35,column 12,is_stmt,isa 1
        LDRB      A2, [SP, #0]          ; [DPU_V7M3_PIPE] |35| 
        LDR       A1, $C$CON7           ; [DPU_V7M3_PIPE] |35| 
        LDR       A1, [A1, +A2, LSL #2] ; [DPU_V7M3_PIPE] |35| 
        CMP       A1, #0                ; [DPU_V7M3_PIPE] |35| 
        BEQ       ||$C$L9||             ; [DPU_V7M3_PIPE] |35| 
        ; BRANCHCC OCCURS {||$C$L9||}    ; [] |35| 
;* --------------------------------------------------------------------------*
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 38,column 1,is_stmt,isa 1
        ADD       SP, SP, #8            ; [DPU_V7M3_PIPE] 
	.dwcfi	cfa_offset, 0
$C$DW$8	.dwtag  DW_TAG_TI_branch
	.dwattr $C$DW$8, DW_AT_low_pc(0x00)
	.dwattr $C$DW$8, DW_AT_TI_return

        BX        LR                    ; [DPU_V7M3_PIPE] 
        ; BRANCH OCCURS                  ; [] 
	.dwattr $C$DW$5, DW_AT_TI_end_file("../simple_drivers/simple_gpio.c")
	.dwattr $C$DW$5, DW_AT_TI_end_line(0x26)
	.dwattr $C$DW$5, DW_AT_TI_end_column(0x01)
	.dwendentry
	.dwendtag $C$DW$5

	.sect	".text"
	.clink
	.thumbfunc simpleGPIOSetDir
	.thumb
	.global	simpleGPIOSetDir

$C$DW$9	.dwtag  DW_TAG_subprogram
	.dwattr $C$DW$9, DW_AT_name("simpleGPIOSetDir")
	.dwattr $C$DW$9, DW_AT_low_pc(simpleGPIOSetDir)
	.dwattr $C$DW$9, DW_AT_high_pc(0x00)
	.dwattr $C$DW$9, DW_AT_TI_symbol_name("simpleGPIOSetDir")
	.dwattr $C$DW$9, DW_AT_external
	.dwattr $C$DW$9, DW_AT_TI_begin_file("../simple_drivers/simple_gpio.c")
	.dwattr $C$DW$9, DW_AT_TI_begin_line(0x28)
	.dwattr $C$DW$9, DW_AT_TI_begin_column(0x06)
	.dwattr $C$DW$9, DW_AT_decl_file("../simple_drivers/simple_gpio.c")
	.dwattr $C$DW$9, DW_AT_decl_line(0x28)
	.dwattr $C$DW$9, DW_AT_decl_column(0x06)
	.dwattr $C$DW$9, DW_AT_TI_max_frame_size(0x08)
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 41,column 1,is_stmt,address simpleGPIOSetDir,isa 1

	.dwfde $C$DW$CIE, simpleGPIOSetDir
$C$DW$10	.dwtag  DW_TAG_formal_parameter
	.dwattr $C$DW$10, DW_AT_name("portRegs")
	.dwattr $C$DW$10, DW_AT_TI_symbol_name("portRegs")
	.dwattr $C$DW$10, DW_AT_type(*$C$DW$T$38)
	.dwattr $C$DW$10, DW_AT_location[DW_OP_reg0]

$C$DW$11	.dwtag  DW_TAG_formal_parameter
	.dwattr $C$DW$11, DW_AT_name("pinDir")
	.dwattr $C$DW$11, DW_AT_TI_symbol_name("pinDir")
	.dwattr $C$DW$11, DW_AT_type(*$C$DW$T$10)
	.dwattr $C$DW$11, DW_AT_location[DW_OP_reg1]

$C$DW$12	.dwtag  DW_TAG_formal_parameter
	.dwattr $C$DW$12, DW_AT_name("pins")
	.dwattr $C$DW$12, DW_AT_TI_symbol_name("pins")
	.dwattr $C$DW$12, DW_AT_type(*$C$DW$T$10)
	.dwattr $C$DW$12, DW_AT_location[DW_OP_reg2]


;*****************************************************************************
;* FUNCTION NAME: simpleGPIOSetDir                                           *
;*                                                                           *
;*   Regs Modified     : A1,A2,SP,SR                                         *
;*   Regs Used         : A1,A2,A3,SP,LR,SR                                   *
;*   Local Frame Size  : 0 Args + 8 Auto + 0 Save = 8 byte                   *
;*****************************************************************************
simpleGPIOSetDir:
;* --------------------------------------------------------------------------*
	.dwcfi	cfa_offset, 0
        SUB       SP, SP, #8            ; [DPU_V7M3_PIPE] 
	.dwcfi	cfa_offset, 8
$C$DW$13	.dwtag  DW_TAG_variable
	.dwattr $C$DW$13, DW_AT_name("portRegs")
	.dwattr $C$DW$13, DW_AT_TI_symbol_name("portRegs")
	.dwattr $C$DW$13, DW_AT_type(*$C$DW$T$38)
	.dwattr $C$DW$13, DW_AT_location[DW_OP_breg13 0]

$C$DW$14	.dwtag  DW_TAG_variable
	.dwattr $C$DW$14, DW_AT_name("pinDir")
	.dwattr $C$DW$14, DW_AT_TI_symbol_name("pinDir")
	.dwattr $C$DW$14, DW_AT_type(*$C$DW$T$32)
	.dwattr $C$DW$14, DW_AT_location[DW_OP_breg13 4]

$C$DW$15	.dwtag  DW_TAG_variable
	.dwattr $C$DW$15, DW_AT_name("pins")
	.dwattr $C$DW$15, DW_AT_TI_symbol_name("pins")
	.dwattr $C$DW$15, DW_AT_type(*$C$DW$T$43)
	.dwattr $C$DW$15, DW_AT_location[DW_OP_breg13 5]

        STRB      A3, [SP, #5]          ; [DPU_V7M3_PIPE] |41| 
        STRB      A2, [SP, #4]          ; [DPU_V7M3_PIPE] |41| 
        STR       A1, [SP, #0]          ; [DPU_V7M3_PIPE] |41| 
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 42,column 5,is_stmt,isa 1
        LDRB      A1, [SP, #4]          ; [DPU_V7M3_PIPE] |42| 
        CMP       A1, #1                ; [DPU_V7M3_PIPE] |42| 
        BNE       ||$C$L10||            ; [DPU_V7M3_PIPE] |42| 
        ; BRANCHCC OCCURS {||$C$L10||}   ; [] |42| 
;* --------------------------------------------------------------------------*
        LDR       A2, [SP, #0]          ; [DPU_V7M3_PIPE] |42| 
        LDRB      A1, [SP, #5]          ; [DPU_V7M3_PIPE] |42| 
        LDR       A2, [A2, #1024]       ; [DPU_V7M3_PIPE] |42| 
        ORRS      A1, A1, A2            ; [DPU_V7M3_PIPE] |42| 
        B         ||$C$L11||            ; [DPU_V7M3_PIPE] |42| 
        ; BRANCH OCCURS {||$C$L11||}     ; [] |42| 
;* --------------------------------------------------------------------------*
||$C$L10||:    
        LDR       A1, [SP, #0]          ; [DPU_V7M3_PIPE] |42| 
        LDRB      A2, [SP, #5]          ; [DPU_V7M3_PIPE] |42| 
        LDR       A1, [A1, #1024]       ; [DPU_V7M3_PIPE] |42| 
        BICS      A1, A1, A2            ; [DPU_V7M3_PIPE] |42| 
;* --------------------------------------------------------------------------*
||$C$L11||:    
        LDR       A2, [SP, #0]          ; [DPU_V7M3_PIPE] |42| 
        STR       A1, [A2, #1024]       ; [DPU_V7M3_PIPE] |42| 
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 43,column 1,is_stmt,isa 1
        ADD       SP, SP, #8            ; [DPU_V7M3_PIPE] 
	.dwcfi	cfa_offset, 0
$C$DW$16	.dwtag  DW_TAG_TI_branch
	.dwattr $C$DW$16, DW_AT_low_pc(0x00)
	.dwattr $C$DW$16, DW_AT_TI_return

        BX        LR                    ; [DPU_V7M3_PIPE] 
        ; BRANCH OCCURS                  ; [] 
	.dwattr $C$DW$9, DW_AT_TI_end_file("../simple_drivers/simple_gpio.c")
	.dwattr $C$DW$9, DW_AT_TI_end_line(0x2b)
	.dwattr $C$DW$9, DW_AT_TI_end_column(0x01)
	.dwendentry
	.dwendtag $C$DW$9

	.sect	".text"
	.clink
	.thumbfunc simpleGPIOSetStrength
	.thumb
	.global	simpleGPIOSetStrength

$C$DW$17	.dwtag  DW_TAG_subprogram
	.dwattr $C$DW$17, DW_AT_name("simpleGPIOSetStrength")
	.dwattr $C$DW$17, DW_AT_low_pc(simpleGPIOSetStrength)
	.dwattr $C$DW$17, DW_AT_high_pc(0x00)
	.dwattr $C$DW$17, DW_AT_TI_symbol_name("simpleGPIOSetStrength")
	.dwattr $C$DW$17, DW_AT_external
	.dwattr $C$DW$17, DW_AT_TI_begin_file("../simple_drivers/simple_gpio.c")
	.dwattr $C$DW$17, DW_AT_TI_begin_line(0x2d)
	.dwattr $C$DW$17, DW_AT_TI_begin_column(0x06)
	.dwattr $C$DW$17, DW_AT_decl_file("../simple_drivers/simple_gpio.c")
	.dwattr $C$DW$17, DW_AT_decl_line(0x2d)
	.dwattr $C$DW$17, DW_AT_decl_column(0x06)
	.dwattr $C$DW$17, DW_AT_TI_max_frame_size(0x08)
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 46,column 1,is_stmt,address simpleGPIOSetStrength,isa 1

	.dwfde $C$DW$CIE, simpleGPIOSetStrength
$C$DW$18	.dwtag  DW_TAG_formal_parameter
	.dwattr $C$DW$18, DW_AT_name("portRegs")
	.dwattr $C$DW$18, DW_AT_TI_symbol_name("portRegs")
	.dwattr $C$DW$18, DW_AT_type(*$C$DW$T$38)
	.dwattr $C$DW$18, DW_AT_location[DW_OP_reg0]

$C$DW$19	.dwtag  DW_TAG_formal_parameter
	.dwattr $C$DW$19, DW_AT_name("strength")
	.dwattr $C$DW$19, DW_AT_TI_symbol_name("strength")
	.dwattr $C$DW$19, DW_AT_type(*$C$DW$T$10)
	.dwattr $C$DW$19, DW_AT_location[DW_OP_reg1]

$C$DW$20	.dwtag  DW_TAG_formal_parameter
	.dwattr $C$DW$20, DW_AT_name("pins")
	.dwattr $C$DW$20, DW_AT_TI_symbol_name("pins")
	.dwattr $C$DW$20, DW_AT_type(*$C$DW$T$10)
	.dwattr $C$DW$20, DW_AT_location[DW_OP_reg2]


;*****************************************************************************
;* FUNCTION NAME: simpleGPIOSetStrength                                      *
;*                                                                           *
;*   Regs Modified     : A1,A2,SP,SR                                         *
;*   Regs Used         : A1,A2,A3,SP,LR,SR                                   *
;*   Local Frame Size  : 0 Args + 8 Auto + 0 Save = 8 byte                   *
;*****************************************************************************
simpleGPIOSetStrength:
;* --------------------------------------------------------------------------*
	.dwcfi	cfa_offset, 0
        SUB       SP, SP, #8            ; [DPU_V7M3_PIPE] 
	.dwcfi	cfa_offset, 8
$C$DW$21	.dwtag  DW_TAG_variable
	.dwattr $C$DW$21, DW_AT_name("portRegs")
	.dwattr $C$DW$21, DW_AT_TI_symbol_name("portRegs")
	.dwattr $C$DW$21, DW_AT_type(*$C$DW$T$38)
	.dwattr $C$DW$21, DW_AT_location[DW_OP_breg13 0]

$C$DW$22	.dwtag  DW_TAG_variable
	.dwattr $C$DW$22, DW_AT_name("strength")
	.dwattr $C$DW$22, DW_AT_TI_symbol_name("strength")
	.dwattr $C$DW$22, DW_AT_type(*$C$DW$T$34)
	.dwattr $C$DW$22, DW_AT_location[DW_OP_breg13 4]

$C$DW$23	.dwtag  DW_TAG_variable
	.dwattr $C$DW$23, DW_AT_name("pins")
	.dwattr $C$DW$23, DW_AT_TI_symbol_name("pins")
	.dwattr $C$DW$23, DW_AT_type(*$C$DW$T$43)
	.dwattr $C$DW$23, DW_AT_location[DW_OP_breg13 5]

        STRB      A3, [SP, #5]          ; [DPU_V7M3_PIPE] |46| 
        STRB      A2, [SP, #4]          ; [DPU_V7M3_PIPE] |46| 
        STR       A1, [SP, #0]          ; [DPU_V7M3_PIPE] |46| 
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 47,column 5,is_stmt,isa 1
        LDRB      A1, [SP, #4]          ; [DPU_V7M3_PIPE] |47| 
        LSRS      A1, A1, #1            ; [DPU_V7M3_PIPE] |47| 
        BCC       ||$C$L12||            ; [DPU_V7M3_PIPE] |47| 
        ; BRANCHCC OCCURS {||$C$L12||}   ; [] |47| 
;* --------------------------------------------------------------------------*
        LDR       A2, [SP, #0]          ; [DPU_V7M3_PIPE] |47| 
        LDRB      A1, [SP, #5]          ; [DPU_V7M3_PIPE] |47| 
        LDR       A2, [A2, #1280]       ; [DPU_V7M3_PIPE] |47| 
        ORRS      A1, A1, A2            ; [DPU_V7M3_PIPE] |47| 
        B         ||$C$L13||            ; [DPU_V7M3_PIPE] |47| 
        ; BRANCH OCCURS {||$C$L13||}     ; [] |47| 
;* --------------------------------------------------------------------------*
||$C$L12||:    
        LDR       A1, [SP, #0]          ; [DPU_V7M3_PIPE] |47| 
        LDRB      A2, [SP, #5]          ; [DPU_V7M3_PIPE] |47| 
        LDR       A1, [A1, #1280]       ; [DPU_V7M3_PIPE] |47| 
        BICS      A1, A1, A2            ; [DPU_V7M3_PIPE] |47| 
;* --------------------------------------------------------------------------*
||$C$L13||:    
        LDR       A2, [SP, #0]          ; [DPU_V7M3_PIPE] |47| 
        STR       A1, [A2, #1280]       ; [DPU_V7M3_PIPE] |47| 
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 48,column 5,is_stmt,isa 1
        LDRB      A1, [SP, #4]          ; [DPU_V7M3_PIPE] |48| 
        LSRS      A1, A1, #2            ; [DPU_V7M3_PIPE] |48| 
        BCC       ||$C$L14||            ; [DPU_V7M3_PIPE] |48| 
        ; BRANCHCC OCCURS {||$C$L14||}   ; [] |48| 
;* --------------------------------------------------------------------------*
        LDR       A2, [SP, #0]          ; [DPU_V7M3_PIPE] |48| 
        LDRB      A1, [SP, #5]          ; [DPU_V7M3_PIPE] |48| 
        LDR       A2, [A2, #1284]       ; [DPU_V7M3_PIPE] |48| 
        ORRS      A1, A1, A2            ; [DPU_V7M3_PIPE] |48| 
        B         ||$C$L15||            ; [DPU_V7M3_PIPE] |48| 
        ; BRANCH OCCURS {||$C$L15||}     ; [] |48| 
;* --------------------------------------------------------------------------*
||$C$L14||:    
        LDR       A1, [SP, #0]          ; [DPU_V7M3_PIPE] |48| 
        LDRB      A2, [SP, #5]          ; [DPU_V7M3_PIPE] |48| 
        LDR       A1, [A1, #1284]       ; [DPU_V7M3_PIPE] |48| 
        BICS      A1, A1, A2            ; [DPU_V7M3_PIPE] |48| 
;* --------------------------------------------------------------------------*
||$C$L15||:    
        LDR       A2, [SP, #0]          ; [DPU_V7M3_PIPE] |48| 
        STR       A1, [A2, #1284]       ; [DPU_V7M3_PIPE] |48| 
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 49,column 5,is_stmt,isa 1
        LDRB      A1, [SP, #4]          ; [DPU_V7M3_PIPE] |49| 
        LSRS      A1, A1, #3            ; [DPU_V7M3_PIPE] |49| 
        BCC       ||$C$L16||            ; [DPU_V7M3_PIPE] |49| 
        ; BRANCHCC OCCURS {||$C$L16||}   ; [] |49| 
;* --------------------------------------------------------------------------*
        LDR       A2, [SP, #0]          ; [DPU_V7M3_PIPE] |49| 
        LDRB      A1, [SP, #5]          ; [DPU_V7M3_PIPE] |49| 
        LDR       A2, [A2, #1288]       ; [DPU_V7M3_PIPE] |49| 
        ORRS      A1, A1, A2            ; [DPU_V7M3_PIPE] |49| 
        B         ||$C$L17||            ; [DPU_V7M3_PIPE] |49| 
        ; BRANCH OCCURS {||$C$L17||}     ; [] |49| 
;* --------------------------------------------------------------------------*
||$C$L16||:    
        LDR       A1, [SP, #0]          ; [DPU_V7M3_PIPE] |49| 
        LDRB      A2, [SP, #5]          ; [DPU_V7M3_PIPE] |49| 
        LDR       A1, [A1, #1288]       ; [DPU_V7M3_PIPE] |49| 
        BICS      A1, A1, A2            ; [DPU_V7M3_PIPE] |49| 
;* --------------------------------------------------------------------------*
||$C$L17||:    
        LDR       A2, [SP, #0]          ; [DPU_V7M3_PIPE] |49| 
        STR       A1, [A2, #1288]       ; [DPU_V7M3_PIPE] |49| 
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 50,column 1,is_stmt,isa 1
        ADD       SP, SP, #8            ; [DPU_V7M3_PIPE] 
	.dwcfi	cfa_offset, 0
$C$DW$24	.dwtag  DW_TAG_TI_branch
	.dwattr $C$DW$24, DW_AT_low_pc(0x00)
	.dwattr $C$DW$24, DW_AT_TI_return

        BX        LR                    ; [DPU_V7M3_PIPE] 
        ; BRANCH OCCURS                  ; [] 
	.dwattr $C$DW$17, DW_AT_TI_end_file("../simple_drivers/simple_gpio.c")
	.dwattr $C$DW$17, DW_AT_TI_end_line(0x32)
	.dwattr $C$DW$17, DW_AT_TI_end_column(0x01)
	.dwendentry
	.dwendtag $C$DW$17

	.sect	".text"
	.clink
	.thumbfunc simpleGPIOSetType
	.thumb
	.global	simpleGPIOSetType

$C$DW$25	.dwtag  DW_TAG_subprogram
	.dwattr $C$DW$25, DW_AT_name("simpleGPIOSetType")
	.dwattr $C$DW$25, DW_AT_low_pc(simpleGPIOSetType)
	.dwattr $C$DW$25, DW_AT_high_pc(0x00)
	.dwattr $C$DW$25, DW_AT_TI_symbol_name("simpleGPIOSetType")
	.dwattr $C$DW$25, DW_AT_external
	.dwattr $C$DW$25, DW_AT_TI_begin_file("../simple_drivers/simple_gpio.c")
	.dwattr $C$DW$25, DW_AT_TI_begin_line(0x34)
	.dwattr $C$DW$25, DW_AT_TI_begin_column(0x06)
	.dwattr $C$DW$25, DW_AT_decl_file("../simple_drivers/simple_gpio.c")
	.dwattr $C$DW$25, DW_AT_decl_line(0x34)
	.dwattr $C$DW$25, DW_AT_decl_column(0x06)
	.dwattr $C$DW$25, DW_AT_TI_max_frame_size(0x08)
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 53,column 1,is_stmt,address simpleGPIOSetType,isa 1

	.dwfde $C$DW$CIE, simpleGPIOSetType
$C$DW$26	.dwtag  DW_TAG_formal_parameter
	.dwattr $C$DW$26, DW_AT_name("portRegs")
	.dwattr $C$DW$26, DW_AT_TI_symbol_name("portRegs")
	.dwattr $C$DW$26, DW_AT_type(*$C$DW$T$38)
	.dwattr $C$DW$26, DW_AT_location[DW_OP_reg0]

$C$DW$27	.dwtag  DW_TAG_formal_parameter
	.dwattr $C$DW$27, DW_AT_name("pinType")
	.dwattr $C$DW$27, DW_AT_TI_symbol_name("pinType")
	.dwattr $C$DW$27, DW_AT_type(*$C$DW$T$10)
	.dwattr $C$DW$27, DW_AT_location[DW_OP_reg1]

$C$DW$28	.dwtag  DW_TAG_formal_parameter
	.dwattr $C$DW$28, DW_AT_name("pins")
	.dwattr $C$DW$28, DW_AT_TI_symbol_name("pins")
	.dwattr $C$DW$28, DW_AT_type(*$C$DW$T$10)
	.dwattr $C$DW$28, DW_AT_location[DW_OP_reg2]


;*****************************************************************************
;* FUNCTION NAME: simpleGPIOSetType                                          *
;*                                                                           *
;*   Regs Modified     : A1,A2,SP,SR                                         *
;*   Regs Used         : A1,A2,A3,SP,LR,SR                                   *
;*   Local Frame Size  : 0 Args + 8 Auto + 0 Save = 8 byte                   *
;*****************************************************************************
simpleGPIOSetType:
;* --------------------------------------------------------------------------*
	.dwcfi	cfa_offset, 0
        SUB       SP, SP, #8            ; [DPU_V7M3_PIPE] 
	.dwcfi	cfa_offset, 8
$C$DW$29	.dwtag  DW_TAG_variable
	.dwattr $C$DW$29, DW_AT_name("portRegs")
	.dwattr $C$DW$29, DW_AT_TI_symbol_name("portRegs")
	.dwattr $C$DW$29, DW_AT_type(*$C$DW$T$38)
	.dwattr $C$DW$29, DW_AT_location[DW_OP_breg13 0]

$C$DW$30	.dwtag  DW_TAG_variable
	.dwattr $C$DW$30, DW_AT_name("pinType")
	.dwattr $C$DW$30, DW_AT_TI_symbol_name("pinType")
	.dwattr $C$DW$30, DW_AT_type(*$C$DW$T$36)
	.dwattr $C$DW$30, DW_AT_location[DW_OP_breg13 4]

$C$DW$31	.dwtag  DW_TAG_variable
	.dwattr $C$DW$31, DW_AT_name("pins")
	.dwattr $C$DW$31, DW_AT_TI_symbol_name("pins")
	.dwattr $C$DW$31, DW_AT_type(*$C$DW$T$43)
	.dwattr $C$DW$31, DW_AT_location[DW_OP_breg13 5]

        STRB      A3, [SP, #5]          ; [DPU_V7M3_PIPE] |53| 
        STRB      A2, [SP, #4]          ; [DPU_V7M3_PIPE] |53| 
        STR       A1, [SP, #0]          ; [DPU_V7M3_PIPE] |53| 
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 54,column 5,is_stmt,isa 1
        LDRB      A1, [SP, #4]          ; [DPU_V7M3_PIPE] |54| 
        LSRS      A1, A1, #1            ; [DPU_V7M3_PIPE] |54| 
        BCC       ||$C$L18||            ; [DPU_V7M3_PIPE] |54| 
        ; BRANCHCC OCCURS {||$C$L18||}   ; [] |54| 
;* --------------------------------------------------------------------------*
        LDR       A2, [SP, #0]          ; [DPU_V7M3_PIPE] |54| 
        LDRB      A1, [SP, #5]          ; [DPU_V7M3_PIPE] |54| 
        LDR       A2, [A2, #1292]       ; [DPU_V7M3_PIPE] |54| 
        ORRS      A1, A1, A2            ; [DPU_V7M3_PIPE] |54| 
        B         ||$C$L19||            ; [DPU_V7M3_PIPE] |54| 
        ; BRANCH OCCURS {||$C$L19||}     ; [] |54| 
;* --------------------------------------------------------------------------*
||$C$L18||:    
        LDR       A1, [SP, #0]          ; [DPU_V7M3_PIPE] |54| 
        LDRB      A2, [SP, #5]          ; [DPU_V7M3_PIPE] |54| 
        LDR       A1, [A1, #1292]       ; [DPU_V7M3_PIPE] |54| 
        BICS      A1, A1, A2            ; [DPU_V7M3_PIPE] |54| 
;* --------------------------------------------------------------------------*
||$C$L19||:    
        LDR       A2, [SP, #0]          ; [DPU_V7M3_PIPE] |54| 
        STR       A1, [A2, #1292]       ; [DPU_V7M3_PIPE] |54| 
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 55,column 5,is_stmt,isa 1
        LDRB      A1, [SP, #4]          ; [DPU_V7M3_PIPE] |55| 
        LSRS      A1, A1, #2            ; [DPU_V7M3_PIPE] |55| 
        BCC       ||$C$L20||            ; [DPU_V7M3_PIPE] |55| 
        ; BRANCHCC OCCURS {||$C$L20||}   ; [] |55| 
;* --------------------------------------------------------------------------*
        LDR       A2, [SP, #0]          ; [DPU_V7M3_PIPE] |55| 
        LDRB      A1, [SP, #5]          ; [DPU_V7M3_PIPE] |55| 
        LDR       A2, [A2, #1296]       ; [DPU_V7M3_PIPE] |55| 
        ORRS      A1, A1, A2            ; [DPU_V7M3_PIPE] |55| 
        B         ||$C$L21||            ; [DPU_V7M3_PIPE] |55| 
        ; BRANCH OCCURS {||$C$L21||}     ; [] |55| 
;* --------------------------------------------------------------------------*
||$C$L20||:    
        LDR       A1, [SP, #0]          ; [DPU_V7M3_PIPE] |55| 
        LDRB      A2, [SP, #5]          ; [DPU_V7M3_PIPE] |55| 
        LDR       A1, [A1, #1296]       ; [DPU_V7M3_PIPE] |55| 
        BICS      A1, A1, A2            ; [DPU_V7M3_PIPE] |55| 
;* --------------------------------------------------------------------------*
||$C$L21||:    
        LDR       A2, [SP, #0]          ; [DPU_V7M3_PIPE] |55| 
        STR       A1, [A2, #1296]       ; [DPU_V7M3_PIPE] |55| 
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 56,column 5,is_stmt,isa 1
        LDRB      A1, [SP, #4]          ; [DPU_V7M3_PIPE] |56| 
        LSRS      A1, A1, #3            ; [DPU_V7M3_PIPE] |56| 
        BCC       ||$C$L22||            ; [DPU_V7M3_PIPE] |56| 
        ; BRANCHCC OCCURS {||$C$L22||}   ; [] |56| 
;* --------------------------------------------------------------------------*
        LDR       A2, [SP, #0]          ; [DPU_V7M3_PIPE] |56| 
        LDRB      A1, [SP, #5]          ; [DPU_V7M3_PIPE] |56| 
        LDR       A2, [A2, #1300]       ; [DPU_V7M3_PIPE] |56| 
        ORRS      A1, A1, A2            ; [DPU_V7M3_PIPE] |56| 
        B         ||$C$L23||            ; [DPU_V7M3_PIPE] |56| 
        ; BRANCH OCCURS {||$C$L23||}     ; [] |56| 
;* --------------------------------------------------------------------------*
||$C$L22||:    
        LDR       A1, [SP, #0]          ; [DPU_V7M3_PIPE] |56| 
        LDRB      A2, [SP, #5]          ; [DPU_V7M3_PIPE] |56| 
        LDR       A1, [A1, #1300]       ; [DPU_V7M3_PIPE] |56| 
        BICS      A1, A1, A2            ; [DPU_V7M3_PIPE] |56| 
;* --------------------------------------------------------------------------*
||$C$L23||:    
        LDR       A2, [SP, #0]          ; [DPU_V7M3_PIPE] |56| 
        STR       A1, [A2, #1300]       ; [DPU_V7M3_PIPE] |56| 
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 57,column 5,is_stmt,isa 1
        LDRB      A1, [SP, #4]          ; [DPU_V7M3_PIPE] |57| 
        LSRS      A1, A1, #4            ; [DPU_V7M3_PIPE] |57| 
        BCC       ||$C$L24||            ; [DPU_V7M3_PIPE] |57| 
        ; BRANCHCC OCCURS {||$C$L24||}   ; [] |57| 
;* --------------------------------------------------------------------------*
        LDR       A2, [SP, #0]          ; [DPU_V7M3_PIPE] |57| 
        LDRB      A1, [SP, #5]          ; [DPU_V7M3_PIPE] |57| 
        LDR       A2, [A2, #1308]       ; [DPU_V7M3_PIPE] |57| 
        ORRS      A1, A1, A2            ; [DPU_V7M3_PIPE] |57| 
        B         ||$C$L25||            ; [DPU_V7M3_PIPE] |57| 
        ; BRANCH OCCURS {||$C$L25||}     ; [] |57| 
;* --------------------------------------------------------------------------*
||$C$L24||:    
        LDR       A1, [SP, #0]          ; [DPU_V7M3_PIPE] |57| 
        LDRB      A2, [SP, #5]          ; [DPU_V7M3_PIPE] |57| 
        LDR       A1, [A1, #1308]       ; [DPU_V7M3_PIPE] |57| 
        BICS      A1, A1, A2            ; [DPU_V7M3_PIPE] |57| 
;* --------------------------------------------------------------------------*
||$C$L25||:    
        LDR       A2, [SP, #0]          ; [DPU_V7M3_PIPE] |57| 
        STR       A1, [A2, #1308]       ; [DPU_V7M3_PIPE] |57| 
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 59,column 5,is_stmt,isa 1
        LDRB      A1, [SP, #4]          ; [DPU_V7M3_PIPE] |59| 
        CBNZ      A1, ||$C$L26||        ; [] 
        ; BRANCHCC OCCURS {||$C$L26||}   ; [] |59| 
;* --------------------------------------------------------------------------*
        LDR       A2, [SP, #0]          ; [DPU_V7M3_PIPE] |59| 
        LDRB      A1, [SP, #5]          ; [DPU_V7M3_PIPE] |59| 
        LDR       A2, [A2, #1320]       ; [DPU_V7M3_PIPE] |59| 
        ORRS      A1, A1, A2            ; [DPU_V7M3_PIPE] |59| 
        B         ||$C$L27||            ; [DPU_V7M3_PIPE] |59| 
        ; BRANCH OCCURS {||$C$L27||}     ; [] |59| 
;* --------------------------------------------------------------------------*
||$C$L26||:    
        LDR       A1, [SP, #0]          ; [DPU_V7M3_PIPE] |59| 
        LDRB      A2, [SP, #5]          ; [DPU_V7M3_PIPE] |59| 
        LDR       A1, [A1, #1320]       ; [DPU_V7M3_PIPE] |59| 
        BICS      A1, A1, A2            ; [DPU_V7M3_PIPE] |59| 
;* --------------------------------------------------------------------------*
||$C$L27||:    
        LDR       A2, [SP, #0]          ; [DPU_V7M3_PIPE] |59| 
        STR       A1, [A2, #1320]       ; [DPU_V7M3_PIPE] |59| 
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 60,column 1,is_stmt,isa 1
        ADD       SP, SP, #8            ; [DPU_V7M3_PIPE] 
	.dwcfi	cfa_offset, 0
$C$DW$32	.dwtag  DW_TAG_TI_branch
	.dwattr $C$DW$32, DW_AT_low_pc(0x00)
	.dwattr $C$DW$32, DW_AT_TI_return

        BX        LR                    ; [DPU_V7M3_PIPE] 
        ; BRANCH OCCURS                  ; [] 
	.dwattr $C$DW$25, DW_AT_TI_end_file("../simple_drivers/simple_gpio.c")
	.dwattr $C$DW$25, DW_AT_TI_end_line(0x3c)
	.dwattr $C$DW$25, DW_AT_TI_end_column(0x01)
	.dwendentry
	.dwendtag $C$DW$25

	.sect	".text"
	.clink
	.thumbfunc simpleGPIOPinWrite
	.thumb
	.global	simpleGPIOPinWrite

$C$DW$33	.dwtag  DW_TAG_subprogram
	.dwattr $C$DW$33, DW_AT_name("simpleGPIOPinWrite")
	.dwattr $C$DW$33, DW_AT_low_pc(simpleGPIOPinWrite)
	.dwattr $C$DW$33, DW_AT_high_pc(0x00)
	.dwattr $C$DW$33, DW_AT_TI_symbol_name("simpleGPIOPinWrite")
	.dwattr $C$DW$33, DW_AT_external
	.dwattr $C$DW$33, DW_AT_TI_begin_file("../simple_drivers/simple_gpio.c")
	.dwattr $C$DW$33, DW_AT_TI_begin_line(0x3e)
	.dwattr $C$DW$33, DW_AT_TI_begin_column(0x06)
	.dwattr $C$DW$33, DW_AT_decl_file("../simple_drivers/simple_gpio.c")
	.dwattr $C$DW$33, DW_AT_decl_line(0x3e)
	.dwattr $C$DW$33, DW_AT_decl_column(0x06)
	.dwattr $C$DW$33, DW_AT_TI_max_frame_size(0x10)
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 63,column 1,is_stmt,address simpleGPIOPinWrite,isa 1

	.dwfde $C$DW$CIE, simpleGPIOPinWrite
$C$DW$34	.dwtag  DW_TAG_formal_parameter
	.dwattr $C$DW$34, DW_AT_name("portRegs")
	.dwattr $C$DW$34, DW_AT_TI_symbol_name("portRegs")
	.dwattr $C$DW$34, DW_AT_type(*$C$DW$T$38)
	.dwattr $C$DW$34, DW_AT_location[DW_OP_reg0]

$C$DW$35	.dwtag  DW_TAG_formal_parameter
	.dwattr $C$DW$35, DW_AT_name("pins")
	.dwattr $C$DW$35, DW_AT_TI_symbol_name("pins")
	.dwattr $C$DW$35, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$35, DW_AT_location[DW_OP_reg1]

$C$DW$36	.dwtag  DW_TAG_formal_parameter
	.dwattr $C$DW$36, DW_AT_name("value")
	.dwattr $C$DW$36, DW_AT_TI_symbol_name("value")
	.dwattr $C$DW$36, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$36, DW_AT_location[DW_OP_reg2]


;*****************************************************************************
;* FUNCTION NAME: simpleGPIOPinWrite                                         *
;*                                                                           *
;*   Regs Modified     : A1,A2,A3,A4,SP,SR                                   *
;*   Regs Used         : A1,A2,A3,A4,SP,LR,SR                                *
;*   Local Frame Size  : 0 Args + 12 Auto + 0 Save = 12 byte                 *
;*****************************************************************************
simpleGPIOPinWrite:
;* --------------------------------------------------------------------------*
	.dwcfi	cfa_offset, 0
        SUB       SP, SP, #16           ; [DPU_V7M3_PIPE] 
	.dwcfi	cfa_offset, 16
$C$DW$37	.dwtag  DW_TAG_variable
	.dwattr $C$DW$37, DW_AT_name("portRegs")
	.dwattr $C$DW$37, DW_AT_TI_symbol_name("portRegs")
	.dwattr $C$DW$37, DW_AT_type(*$C$DW$T$38)
	.dwattr $C$DW$37, DW_AT_location[DW_OP_breg13 0]

$C$DW$38	.dwtag  DW_TAG_variable
	.dwattr $C$DW$38, DW_AT_name("pins")
	.dwattr $C$DW$38, DW_AT_TI_symbol_name("pins")
	.dwattr $C$DW$38, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$38, DW_AT_location[DW_OP_breg13 4]

$C$DW$39	.dwtag  DW_TAG_variable
	.dwattr $C$DW$39, DW_AT_name("value")
	.dwattr $C$DW$39, DW_AT_TI_symbol_name("value")
	.dwattr $C$DW$39, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$39, DW_AT_location[DW_OP_breg13 8]

        STR       A3, [SP, #8]          ; [DPU_V7M3_PIPE] |63| 
        STR       A2, [SP, #4]          ; [DPU_V7M3_PIPE] |63| 
        STR       A1, [SP, #0]          ; [DPU_V7M3_PIPE] |63| 
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 64,column 5,is_stmt,isa 1
        LDR       A1, [SP, #0]          ; [DPU_V7M3_PIPE] |64| 
        LDR       A3, [SP, #4]          ; [DPU_V7M3_PIPE] |64| 
        LDR       A2, [SP, #8]          ; [DPU_V7M3_PIPE] |64| 
        LDR       A4, [SP, #0]          ; [DPU_V7M3_PIPE] |64| 
        LDR       A1, [A1, #1020]       ; [DPU_V7M3_PIPE] |64| 
        BICS      A1, A1, A3            ; [DPU_V7M3_PIPE] |64| 
        ORRS      A2, A2, A1            ; [DPU_V7M3_PIPE] |64| 
        STR       A2, [A4, #1020]       ; [DPU_V7M3_PIPE] |64| 
	.dwpsn	file "../simple_drivers/simple_gpio.c",line 65,column 1,is_stmt,isa 1
        ADD       SP, SP, #16           ; [DPU_V7M3_PIPE] 
	.dwcfi	cfa_offset, 0
$C$DW$40	.dwtag  DW_TAG_TI_branch
	.dwattr $C$DW$40, DW_AT_low_pc(0x00)
	.dwattr $C$DW$40, DW_AT_TI_return

        BX        LR                    ; [DPU_V7M3_PIPE] 
        ; BRANCH OCCURS                  ; [] 
	.dwattr $C$DW$33, DW_AT_TI_end_file("../simple_drivers/simple_gpio.c")
	.dwattr $C$DW$33, DW_AT_TI_end_line(0x41)
	.dwattr $C$DW$33, DW_AT_TI_end_column(0x01)
	.dwendentry
	.dwendtag $C$DW$33

;******************************************************************************
;* CONSTANT TABLE                                                             *
;******************************************************************************
	.sect	".text"
	.align	4
||$C$CON1||:	.bits		0x40005000,32

	.align	4
||$C$CON2||:	.bits		0x40006000,32

	.align	4
||$C$CON3||:	.bits		0x40007000,32

	.align	4
||$C$CON4||:	.bits		0x40024000,32

	.align	4
||$C$CON5||:	.bits		0x40025000,32

	.align	4
||$C$CON6||:	.bits		0x43fcc100,32

	.align	4
||$C$CON7||:	.bits		0x43fd4100,32


;******************************************************************************
;* BUILD ATTRIBUTES                                                           *
;******************************************************************************
	.battr "aeabi", Tag_File, 1, Tag_ABI_PCS_wchar_t(2)
	.battr "aeabi", Tag_File, 1, Tag_ABI_FP_rounding(0)
	.battr "aeabi", Tag_File, 1, Tag_ABI_FP_denormal(0)
	.battr "aeabi", Tag_File, 1, Tag_ABI_FP_exceptions(0)
	.battr "aeabi", Tag_File, 1, Tag_ABI_FP_number_model(1)
	.battr "aeabi", Tag_File, 1, Tag_ABI_enum_size(1)
	.battr "aeabi", Tag_File, 1, Tag_ABI_optimization_goals(5)
	.battr "aeabi", Tag_File, 1, Tag_ABI_FP_optimization_goals(0)
	.battr "TI", Tag_File, 1, Tag_Bitfield_layout(2)
	.battr "aeabi", Tag_File, 1, Tag_ABI_VFP_args(3)
	.battr "TI", Tag_File, 1, Tag_FP_interface(1)

;******************************************************************************
;* TYPE INFORMATION                                                           *
;******************************************************************************

$C$DW$T$29	.dwtag  DW_TAG_enumeration_type
	.dwattr $C$DW$T$29, DW_AT_byte_size(0x01)
$C$DW$41	.dwtag  DW_TAG_enumerator
	.dwattr $C$DW$41, DW_AT_name("GPIO_PORT_A")
	.dwattr $C$DW$41, DW_AT_const_value(0x00)
	.dwattr $C$DW$41, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$41, DW_AT_decl_line(0x72)
	.dwattr $C$DW$41, DW_AT_decl_column(0x03)

$C$DW$42	.dwtag  DW_TAG_enumerator
	.dwattr $C$DW$42, DW_AT_name("GPIO_PORT_B")
	.dwattr $C$DW$42, DW_AT_const_value(0x01)
	.dwattr $C$DW$42, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$42, DW_AT_decl_line(0x73)
	.dwattr $C$DW$42, DW_AT_decl_column(0x03)

$C$DW$43	.dwtag  DW_TAG_enumerator
	.dwattr $C$DW$43, DW_AT_name("GPIO_PORT_C")
	.dwattr $C$DW$43, DW_AT_const_value(0x02)
	.dwattr $C$DW$43, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$43, DW_AT_decl_line(0x74)
	.dwattr $C$DW$43, DW_AT_decl_column(0x03)

$C$DW$44	.dwtag  DW_TAG_enumerator
	.dwattr $C$DW$44, DW_AT_name("GPIO_PORT_D")
	.dwattr $C$DW$44, DW_AT_const_value(0x03)
	.dwattr $C$DW$44, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$44, DW_AT_decl_line(0x75)
	.dwattr $C$DW$44, DW_AT_decl_column(0x03)

$C$DW$45	.dwtag  DW_TAG_enumerator
	.dwattr $C$DW$45, DW_AT_name("GPIO_PORT_E")
	.dwattr $C$DW$45, DW_AT_const_value(0x04)
	.dwattr $C$DW$45, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$45, DW_AT_decl_line(0x76)
	.dwattr $C$DW$45, DW_AT_decl_column(0x03)

$C$DW$46	.dwtag  DW_TAG_enumerator
	.dwattr $C$DW$46, DW_AT_name("GPIO_PORT_F")
	.dwattr $C$DW$46, DW_AT_const_value(0x05)
	.dwattr $C$DW$46, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$46, DW_AT_decl_line(0x77)
	.dwattr $C$DW$46, DW_AT_decl_column(0x03)

	.dwattr $C$DW$T$29, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$T$29, DW_AT_decl_line(0x71)
	.dwattr $C$DW$T$29, DW_AT_decl_column(0x01)
	.dwendtag $C$DW$T$29

$C$DW$T$30	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$30, DW_AT_name("gpio_port_t")
	.dwattr $C$DW$T$30, DW_AT_type(*$C$DW$T$29)
	.dwattr $C$DW$T$30, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$30, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$T$30, DW_AT_decl_line(0x78)
	.dwattr $C$DW$T$30, DW_AT_decl_column(0x03)


$C$DW$T$31	.dwtag  DW_TAG_enumeration_type
	.dwattr $C$DW$T$31, DW_AT_byte_size(0x01)
$C$DW$47	.dwtag  DW_TAG_enumerator
	.dwattr $C$DW$47, DW_AT_name("GPIO_INPUT")
	.dwattr $C$DW$47, DW_AT_const_value(0x00)
	.dwattr $C$DW$47, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$47, DW_AT_decl_line(0x7c)
	.dwattr $C$DW$47, DW_AT_decl_column(0x03)

$C$DW$48	.dwtag  DW_TAG_enumerator
	.dwattr $C$DW$48, DW_AT_name("GPIO_OUTPUT")
	.dwattr $C$DW$48, DW_AT_const_value(0x01)
	.dwattr $C$DW$48, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$48, DW_AT_decl_line(0x7d)
	.dwattr $C$DW$48, DW_AT_decl_column(0x03)

	.dwattr $C$DW$T$31, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$T$31, DW_AT_decl_line(0x7b)
	.dwattr $C$DW$T$31, DW_AT_decl_column(0x01)
	.dwendtag $C$DW$T$31

$C$DW$T$32	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$32, DW_AT_name("gpio_dir_t")
	.dwattr $C$DW$T$32, DW_AT_type(*$C$DW$T$31)
	.dwattr $C$DW$T$32, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$32, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$T$32, DW_AT_decl_line(0x7e)
	.dwattr $C$DW$T$32, DW_AT_decl_column(0x03)


$C$DW$T$33	.dwtag  DW_TAG_enumeration_type
	.dwattr $C$DW$T$33, DW_AT_byte_size(0x01)
$C$DW$49	.dwtag  DW_TAG_enumerator
	.dwattr $C$DW$49, DW_AT_name("GPIO_2mA")
	.dwattr $C$DW$49, DW_AT_const_value(0x01)
	.dwattr $C$DW$49, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$49, DW_AT_decl_line(0x82)
	.dwattr $C$DW$49, DW_AT_decl_column(0x03)

$C$DW$50	.dwtag  DW_TAG_enumerator
	.dwattr $C$DW$50, DW_AT_name("GPIO_4mA")
	.dwattr $C$DW$50, DW_AT_const_value(0x02)
	.dwattr $C$DW$50, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$50, DW_AT_decl_line(0x83)
	.dwattr $C$DW$50, DW_AT_decl_column(0x03)

$C$DW$51	.dwtag  DW_TAG_enumerator
	.dwattr $C$DW$51, DW_AT_name("GPIO_6mA")
	.dwattr $C$DW$51, DW_AT_const_value(0x03)
	.dwattr $C$DW$51, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$51, DW_AT_decl_line(0x84)
	.dwattr $C$DW$51, DW_AT_decl_column(0x03)

$C$DW$52	.dwtag  DW_TAG_enumerator
	.dwattr $C$DW$52, DW_AT_name("GPIO_8mA")
	.dwattr $C$DW$52, DW_AT_const_value(0x04)
	.dwattr $C$DW$52, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$52, DW_AT_decl_line(0x85)
	.dwattr $C$DW$52, DW_AT_decl_column(0x03)

$C$DW$53	.dwtag  DW_TAG_enumerator
	.dwattr $C$DW$53, DW_AT_name("GPIO_10mA")
	.dwattr $C$DW$53, DW_AT_const_value(0x05)
	.dwattr $C$DW$53, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$53, DW_AT_decl_line(0x86)
	.dwattr $C$DW$53, DW_AT_decl_column(0x03)

$C$DW$54	.dwtag  DW_TAG_enumerator
	.dwattr $C$DW$54, DW_AT_name("GPIO_12mA")
	.dwattr $C$DW$54, DW_AT_const_value(0x06)
	.dwattr $C$DW$54, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$54, DW_AT_decl_line(0x87)
	.dwattr $C$DW$54, DW_AT_decl_column(0x03)

	.dwattr $C$DW$T$33, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$T$33, DW_AT_decl_line(0x81)
	.dwattr $C$DW$T$33, DW_AT_decl_column(0x01)
	.dwendtag $C$DW$T$33

$C$DW$T$34	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$34, DW_AT_name("gpio_strength_t")
	.dwattr $C$DW$T$34, DW_AT_type(*$C$DW$T$33)
	.dwattr $C$DW$T$34, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$34, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$T$34, DW_AT_decl_line(0x88)
	.dwattr $C$DW$T$34, DW_AT_decl_column(0x03)


$C$DW$T$35	.dwtag  DW_TAG_enumeration_type
	.dwattr $C$DW$T$35, DW_AT_byte_size(0x01)
$C$DW$55	.dwtag  DW_TAG_enumerator
	.dwattr $C$DW$55, DW_AT_name("GPIO_STD")
	.dwattr $C$DW$55, DW_AT_const_value(0x08)
	.dwattr $C$DW$55, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$55, DW_AT_decl_line(0x8c)
	.dwattr $C$DW$55, DW_AT_decl_column(0x03)

$C$DW$56	.dwtag  DW_TAG_enumerator
	.dwattr $C$DW$56, DW_AT_name("GPIO_OD")
	.dwattr $C$DW$56, DW_AT_const_value(0x09)
	.dwattr $C$DW$56, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$56, DW_AT_decl_line(0x8d)
	.dwattr $C$DW$56, DW_AT_decl_column(0x03)

$C$DW$57	.dwtag  DW_TAG_enumerator
	.dwattr $C$DW$57, DW_AT_name("GPIO_STD_WPU")
	.dwattr $C$DW$57, DW_AT_const_value(0x0a)
	.dwattr $C$DW$57, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$57, DW_AT_decl_line(0x8e)
	.dwattr $C$DW$57, DW_AT_decl_column(0x03)

$C$DW$58	.dwtag  DW_TAG_enumerator
	.dwattr $C$DW$58, DW_AT_name("GPIO_STD_WPD")
	.dwattr $C$DW$58, DW_AT_const_value(0x0c)
	.dwattr $C$DW$58, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$58, DW_AT_decl_line(0x8f)
	.dwattr $C$DW$58, DW_AT_decl_column(0x03)

$C$DW$59	.dwtag  DW_TAG_enumerator
	.dwattr $C$DW$59, DW_AT_name("GPIO_ANALOG")
	.dwattr $C$DW$59, DW_AT_const_value(0x00)
	.dwattr $C$DW$59, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$59, DW_AT_decl_line(0x90)
	.dwattr $C$DW$59, DW_AT_decl_column(0x03)

	.dwattr $C$DW$T$35, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$T$35, DW_AT_decl_line(0x8b)
	.dwattr $C$DW$T$35, DW_AT_decl_column(0x01)
	.dwendtag $C$DW$T$35

$C$DW$T$36	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$36, DW_AT_name("gpio_type_t")
	.dwattr $C$DW$T$36, DW_AT_type(*$C$DW$T$35)
	.dwattr $C$DW$T$36, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$36, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$T$36, DW_AT_decl_line(0x91)
	.dwattr $C$DW$T$36, DW_AT_decl_column(0x03)


$C$DW$T$26	.dwtag  DW_TAG_structure_type
	.dwattr $C$DW$T$26, DW_AT_byte_size(0x1000)
$C$DW$60	.dwtag  DW_TAG_member
	.dwattr $C$DW$60, DW_AT_type(*$C$DW$T$23)
	.dwattr $C$DW$60, DW_AT_name("dummy1")
	.dwattr $C$DW$60, DW_AT_TI_symbol_name("dummy1")
	.dwattr $C$DW$60, DW_AT_data_member_location[DW_OP_plus_uconst 0x0]
	.dwattr $C$DW$60, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$60, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$60, DW_AT_decl_line(0x3f)
	.dwattr $C$DW$60, DW_AT_decl_column(0x0c)

$C$DW$61	.dwtag  DW_TAG_member
	.dwattr $C$DW$61, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$61, DW_AT_name("GPIODATA")
	.dwattr $C$DW$61, DW_AT_TI_symbol_name("GPIODATA")
	.dwattr $C$DW$61, DW_AT_data_member_location[DW_OP_plus_uconst 0x3fc]
	.dwattr $C$DW$61, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$61, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$61, DW_AT_decl_line(0x40)
	.dwattr $C$DW$61, DW_AT_decl_column(0x0c)

$C$DW$62	.dwtag  DW_TAG_member
	.dwattr $C$DW$62, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$62, DW_AT_name("GPIODIR")
	.dwattr $C$DW$62, DW_AT_TI_symbol_name("GPIODIR")
	.dwattr $C$DW$62, DW_AT_data_member_location[DW_OP_plus_uconst 0x400]
	.dwattr $C$DW$62, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$62, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$62, DW_AT_decl_line(0x42)
	.dwattr $C$DW$62, DW_AT_decl_column(0x0c)

$C$DW$63	.dwtag  DW_TAG_member
	.dwattr $C$DW$63, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$63, DW_AT_name("GPIOIS")
	.dwattr $C$DW$63, DW_AT_TI_symbol_name("GPIOIS")
	.dwattr $C$DW$63, DW_AT_data_member_location[DW_OP_plus_uconst 0x404]
	.dwattr $C$DW$63, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$63, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$63, DW_AT_decl_line(0x43)
	.dwattr $C$DW$63, DW_AT_decl_column(0x0c)

$C$DW$64	.dwtag  DW_TAG_member
	.dwattr $C$DW$64, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$64, DW_AT_name("GPIOIBE")
	.dwattr $C$DW$64, DW_AT_TI_symbol_name("GPIOIBE")
	.dwattr $C$DW$64, DW_AT_data_member_location[DW_OP_plus_uconst 0x408]
	.dwattr $C$DW$64, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$64, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$64, DW_AT_decl_line(0x44)
	.dwattr $C$DW$64, DW_AT_decl_column(0x0c)

$C$DW$65	.dwtag  DW_TAG_member
	.dwattr $C$DW$65, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$65, DW_AT_name("GPIOIEV")
	.dwattr $C$DW$65, DW_AT_TI_symbol_name("GPIOIEV")
	.dwattr $C$DW$65, DW_AT_data_member_location[DW_OP_plus_uconst 0x40c]
	.dwattr $C$DW$65, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$65, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$65, DW_AT_decl_line(0x45)
	.dwattr $C$DW$65, DW_AT_decl_column(0x0c)

$C$DW$66	.dwtag  DW_TAG_member
	.dwattr $C$DW$66, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$66, DW_AT_name("GPIOIM")
	.dwattr $C$DW$66, DW_AT_TI_symbol_name("GPIOIM")
	.dwattr $C$DW$66, DW_AT_data_member_location[DW_OP_plus_uconst 0x410]
	.dwattr $C$DW$66, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$66, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$66, DW_AT_decl_line(0x46)
	.dwattr $C$DW$66, DW_AT_decl_column(0x0c)

$C$DW$67	.dwtag  DW_TAG_member
	.dwattr $C$DW$67, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$67, DW_AT_name("GPIORIS")
	.dwattr $C$DW$67, DW_AT_TI_symbol_name("GPIORIS")
	.dwattr $C$DW$67, DW_AT_data_member_location[DW_OP_plus_uconst 0x414]
	.dwattr $C$DW$67, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$67, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$67, DW_AT_decl_line(0x47)
	.dwattr $C$DW$67, DW_AT_decl_column(0x0c)

$C$DW$68	.dwtag  DW_TAG_member
	.dwattr $C$DW$68, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$68, DW_AT_name("GPIOMIS")
	.dwattr $C$DW$68, DW_AT_TI_symbol_name("GPIOMIS")
	.dwattr $C$DW$68, DW_AT_data_member_location[DW_OP_plus_uconst 0x418]
	.dwattr $C$DW$68, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$68, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$68, DW_AT_decl_line(0x48)
	.dwattr $C$DW$68, DW_AT_decl_column(0x0c)

$C$DW$69	.dwtag  DW_TAG_member
	.dwattr $C$DW$69, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$69, DW_AT_name("GPIOICR")
	.dwattr $C$DW$69, DW_AT_TI_symbol_name("GPIOICR")
	.dwattr $C$DW$69, DW_AT_data_member_location[DW_OP_plus_uconst 0x41c]
	.dwattr $C$DW$69, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$69, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$69, DW_AT_decl_line(0x49)
	.dwattr $C$DW$69, DW_AT_decl_column(0x0c)

$C$DW$70	.dwtag  DW_TAG_member
	.dwattr $C$DW$70, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$70, DW_AT_name("GPIOAFSEL")
	.dwattr $C$DW$70, DW_AT_TI_symbol_name("GPIOAFSEL")
	.dwattr $C$DW$70, DW_AT_data_member_location[DW_OP_plus_uconst 0x420]
	.dwattr $C$DW$70, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$70, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$70, DW_AT_decl_line(0x4a)
	.dwattr $C$DW$70, DW_AT_decl_column(0x0c)

$C$DW$71	.dwtag  DW_TAG_member
	.dwattr $C$DW$71, DW_AT_type(*$C$DW$T$24)
	.dwattr $C$DW$71, DW_AT_name("dummy2")
	.dwattr $C$DW$71, DW_AT_TI_symbol_name("dummy2")
	.dwattr $C$DW$71, DW_AT_data_member_location[DW_OP_plus_uconst 0x424]
	.dwattr $C$DW$71, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$71, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$71, DW_AT_decl_line(0x4b)
	.dwattr $C$DW$71, DW_AT_decl_column(0x0c)

$C$DW$72	.dwtag  DW_TAG_member
	.dwattr $C$DW$72, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$72, DW_AT_name("GPIODR2R")
	.dwattr $C$DW$72, DW_AT_TI_symbol_name("GPIODR2R")
	.dwattr $C$DW$72, DW_AT_data_member_location[DW_OP_plus_uconst 0x500]
	.dwattr $C$DW$72, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$72, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$72, DW_AT_decl_line(0x4c)
	.dwattr $C$DW$72, DW_AT_decl_column(0x0c)

$C$DW$73	.dwtag  DW_TAG_member
	.dwattr $C$DW$73, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$73, DW_AT_name("GPIODR4R")
	.dwattr $C$DW$73, DW_AT_TI_symbol_name("GPIODR4R")
	.dwattr $C$DW$73, DW_AT_data_member_location[DW_OP_plus_uconst 0x504]
	.dwattr $C$DW$73, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$73, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$73, DW_AT_decl_line(0x4d)
	.dwattr $C$DW$73, DW_AT_decl_column(0x0c)

$C$DW$74	.dwtag  DW_TAG_member
	.dwattr $C$DW$74, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$74, DW_AT_name("GPIODR8R")
	.dwattr $C$DW$74, DW_AT_TI_symbol_name("GPIODR8R")
	.dwattr $C$DW$74, DW_AT_data_member_location[DW_OP_plus_uconst 0x508]
	.dwattr $C$DW$74, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$74, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$74, DW_AT_decl_line(0x4e)
	.dwattr $C$DW$74, DW_AT_decl_column(0x0c)

$C$DW$75	.dwtag  DW_TAG_member
	.dwattr $C$DW$75, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$75, DW_AT_name("GPIOODR")
	.dwattr $C$DW$75, DW_AT_TI_symbol_name("GPIOODR")
	.dwattr $C$DW$75, DW_AT_data_member_location[DW_OP_plus_uconst 0x50c]
	.dwattr $C$DW$75, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$75, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$75, DW_AT_decl_line(0x4f)
	.dwattr $C$DW$75, DW_AT_decl_column(0x0c)

$C$DW$76	.dwtag  DW_TAG_member
	.dwattr $C$DW$76, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$76, DW_AT_name("GPIOPUR")
	.dwattr $C$DW$76, DW_AT_TI_symbol_name("GPIOPUR")
	.dwattr $C$DW$76, DW_AT_data_member_location[DW_OP_plus_uconst 0x510]
	.dwattr $C$DW$76, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$76, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$76, DW_AT_decl_line(0x50)
	.dwattr $C$DW$76, DW_AT_decl_column(0x0c)

$C$DW$77	.dwtag  DW_TAG_member
	.dwattr $C$DW$77, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$77, DW_AT_name("GPIOPDR")
	.dwattr $C$DW$77, DW_AT_TI_symbol_name("GPIOPDR")
	.dwattr $C$DW$77, DW_AT_data_member_location[DW_OP_plus_uconst 0x514]
	.dwattr $C$DW$77, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$77, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$77, DW_AT_decl_line(0x51)
	.dwattr $C$DW$77, DW_AT_decl_column(0x0c)

$C$DW$78	.dwtag  DW_TAG_member
	.dwattr $C$DW$78, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$78, DW_AT_name("GPIOSLR")
	.dwattr $C$DW$78, DW_AT_TI_symbol_name("GPIOSLR")
	.dwattr $C$DW$78, DW_AT_data_member_location[DW_OP_plus_uconst 0x518]
	.dwattr $C$DW$78, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$78, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$78, DW_AT_decl_line(0x52)
	.dwattr $C$DW$78, DW_AT_decl_column(0x0c)

$C$DW$79	.dwtag  DW_TAG_member
	.dwattr $C$DW$79, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$79, DW_AT_name("GPIODEN")
	.dwattr $C$DW$79, DW_AT_TI_symbol_name("GPIODEN")
	.dwattr $C$DW$79, DW_AT_data_member_location[DW_OP_plus_uconst 0x51c]
	.dwattr $C$DW$79, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$79, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$79, DW_AT_decl_line(0x53)
	.dwattr $C$DW$79, DW_AT_decl_column(0x0c)

$C$DW$80	.dwtag  DW_TAG_member
	.dwattr $C$DW$80, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$80, DW_AT_name("GPIOLOCK")
	.dwattr $C$DW$80, DW_AT_TI_symbol_name("GPIOLOCK")
	.dwattr $C$DW$80, DW_AT_data_member_location[DW_OP_plus_uconst 0x520]
	.dwattr $C$DW$80, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$80, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$80, DW_AT_decl_line(0x54)
	.dwattr $C$DW$80, DW_AT_decl_column(0x0c)

$C$DW$81	.dwtag  DW_TAG_member
	.dwattr $C$DW$81, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$81, DW_AT_name("GPIOCR")
	.dwattr $C$DW$81, DW_AT_TI_symbol_name("GPIOCR")
	.dwattr $C$DW$81, DW_AT_data_member_location[DW_OP_plus_uconst 0x524]
	.dwattr $C$DW$81, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$81, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$81, DW_AT_decl_line(0x55)
	.dwattr $C$DW$81, DW_AT_decl_column(0x0c)

$C$DW$82	.dwtag  DW_TAG_member
	.dwattr $C$DW$82, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$82, DW_AT_name("GPIOAMSEL")
	.dwattr $C$DW$82, DW_AT_TI_symbol_name("GPIOAMSEL")
	.dwattr $C$DW$82, DW_AT_data_member_location[DW_OP_plus_uconst 0x528]
	.dwattr $C$DW$82, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$82, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$82, DW_AT_decl_line(0x56)
	.dwattr $C$DW$82, DW_AT_decl_column(0x0c)

$C$DW$83	.dwtag  DW_TAG_member
	.dwattr $C$DW$83, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$83, DW_AT_name("GPIOPCTL")
	.dwattr $C$DW$83, DW_AT_TI_symbol_name("GPIOPCTL")
	.dwattr $C$DW$83, DW_AT_data_member_location[DW_OP_plus_uconst 0x52c]
	.dwattr $C$DW$83, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$83, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$83, DW_AT_decl_line(0x57)
	.dwattr $C$DW$83, DW_AT_decl_column(0x0c)

$C$DW$84	.dwtag  DW_TAG_member
	.dwattr $C$DW$84, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$84, DW_AT_name("GPIOADCCTL")
	.dwattr $C$DW$84, DW_AT_TI_symbol_name("GPIOADCCTL")
	.dwattr $C$DW$84, DW_AT_data_member_location[DW_OP_plus_uconst 0x530]
	.dwattr $C$DW$84, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$84, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$84, DW_AT_decl_line(0x58)
	.dwattr $C$DW$84, DW_AT_decl_column(0x0c)

$C$DW$85	.dwtag  DW_TAG_member
	.dwattr $C$DW$85, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$85, DW_AT_name("GPIODMACTL")
	.dwattr $C$DW$85, DW_AT_TI_symbol_name("GPIODMACTL")
	.dwattr $C$DW$85, DW_AT_data_member_location[DW_OP_plus_uconst 0x534]
	.dwattr $C$DW$85, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$85, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$85, DW_AT_decl_line(0x59)
	.dwattr $C$DW$85, DW_AT_decl_column(0x0c)

$C$DW$86	.dwtag  DW_TAG_member
	.dwattr $C$DW$86, DW_AT_type(*$C$DW$T$25)
	.dwattr $C$DW$86, DW_AT_name("dummy3")
	.dwattr $C$DW$86, DW_AT_TI_symbol_name("dummy3")
	.dwattr $C$DW$86, DW_AT_data_member_location[DW_OP_plus_uconst 0x538]
	.dwattr $C$DW$86, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$86, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$86, DW_AT_decl_line(0x5a)
	.dwattr $C$DW$86, DW_AT_decl_column(0x0c)

$C$DW$87	.dwtag  DW_TAG_member
	.dwattr $C$DW$87, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$87, DW_AT_name("GPIOPeriphID4")
	.dwattr $C$DW$87, DW_AT_TI_symbol_name("GPIOPeriphID4")
	.dwattr $C$DW$87, DW_AT_data_member_location[DW_OP_plus_uconst 0xfd0]
	.dwattr $C$DW$87, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$87, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$87, DW_AT_decl_line(0x5b)
	.dwattr $C$DW$87, DW_AT_decl_column(0x0c)

$C$DW$88	.dwtag  DW_TAG_member
	.dwattr $C$DW$88, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$88, DW_AT_name("GPIOPeriphID5")
	.dwattr $C$DW$88, DW_AT_TI_symbol_name("GPIOPeriphID5")
	.dwattr $C$DW$88, DW_AT_data_member_location[DW_OP_plus_uconst 0xfd4]
	.dwattr $C$DW$88, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$88, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$88, DW_AT_decl_line(0x5c)
	.dwattr $C$DW$88, DW_AT_decl_column(0x0c)

$C$DW$89	.dwtag  DW_TAG_member
	.dwattr $C$DW$89, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$89, DW_AT_name("GPIOPeriphID6")
	.dwattr $C$DW$89, DW_AT_TI_symbol_name("GPIOPeriphID6")
	.dwattr $C$DW$89, DW_AT_data_member_location[DW_OP_plus_uconst 0xfd8]
	.dwattr $C$DW$89, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$89, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$89, DW_AT_decl_line(0x5d)
	.dwattr $C$DW$89, DW_AT_decl_column(0x0c)

$C$DW$90	.dwtag  DW_TAG_member
	.dwattr $C$DW$90, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$90, DW_AT_name("GPIOPeriphID7")
	.dwattr $C$DW$90, DW_AT_TI_symbol_name("GPIOPeriphID7")
	.dwattr $C$DW$90, DW_AT_data_member_location[DW_OP_plus_uconst 0xfdc]
	.dwattr $C$DW$90, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$90, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$90, DW_AT_decl_line(0x5e)
	.dwattr $C$DW$90, DW_AT_decl_column(0x0c)

$C$DW$91	.dwtag  DW_TAG_member
	.dwattr $C$DW$91, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$91, DW_AT_name("GPIOPeriphID0")
	.dwattr $C$DW$91, DW_AT_TI_symbol_name("GPIOPeriphID0")
	.dwattr $C$DW$91, DW_AT_data_member_location[DW_OP_plus_uconst 0xfe0]
	.dwattr $C$DW$91, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$91, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$91, DW_AT_decl_line(0x5f)
	.dwattr $C$DW$91, DW_AT_decl_column(0x0c)

$C$DW$92	.dwtag  DW_TAG_member
	.dwattr $C$DW$92, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$92, DW_AT_name("GPIOPeriphID1")
	.dwattr $C$DW$92, DW_AT_TI_symbol_name("GPIOPeriphID1")
	.dwattr $C$DW$92, DW_AT_data_member_location[DW_OP_plus_uconst 0xfe4]
	.dwattr $C$DW$92, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$92, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$92, DW_AT_decl_line(0x60)
	.dwattr $C$DW$92, DW_AT_decl_column(0x0c)

$C$DW$93	.dwtag  DW_TAG_member
	.dwattr $C$DW$93, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$93, DW_AT_name("GPIOPeriphID2")
	.dwattr $C$DW$93, DW_AT_TI_symbol_name("GPIOPeriphID2")
	.dwattr $C$DW$93, DW_AT_data_member_location[DW_OP_plus_uconst 0xfe8]
	.dwattr $C$DW$93, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$93, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$93, DW_AT_decl_line(0x61)
	.dwattr $C$DW$93, DW_AT_decl_column(0x0c)

$C$DW$94	.dwtag  DW_TAG_member
	.dwattr $C$DW$94, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$94, DW_AT_name("GPIOPeriphID3")
	.dwattr $C$DW$94, DW_AT_TI_symbol_name("GPIOPeriphID3")
	.dwattr $C$DW$94, DW_AT_data_member_location[DW_OP_plus_uconst 0xfec]
	.dwattr $C$DW$94, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$94, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$94, DW_AT_decl_line(0x62)
	.dwattr $C$DW$94, DW_AT_decl_column(0x0c)

$C$DW$95	.dwtag  DW_TAG_member
	.dwattr $C$DW$95, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$95, DW_AT_name("GPIOPCellD0")
	.dwattr $C$DW$95, DW_AT_TI_symbol_name("GPIOPCellD0")
	.dwattr $C$DW$95, DW_AT_data_member_location[DW_OP_plus_uconst 0xff0]
	.dwattr $C$DW$95, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$95, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$95, DW_AT_decl_line(0x63)
	.dwattr $C$DW$95, DW_AT_decl_column(0x0c)

$C$DW$96	.dwtag  DW_TAG_member
	.dwattr $C$DW$96, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$96, DW_AT_name("GPIOPCellD1")
	.dwattr $C$DW$96, DW_AT_TI_symbol_name("GPIOPCellD1")
	.dwattr $C$DW$96, DW_AT_data_member_location[DW_OP_plus_uconst 0xff4]
	.dwattr $C$DW$96, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$96, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$96, DW_AT_decl_line(0x64)
	.dwattr $C$DW$96, DW_AT_decl_column(0x0c)

$C$DW$97	.dwtag  DW_TAG_member
	.dwattr $C$DW$97, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$97, DW_AT_name("GPIOPCellD2")
	.dwattr $C$DW$97, DW_AT_TI_symbol_name("GPIOPCellD2")
	.dwattr $C$DW$97, DW_AT_data_member_location[DW_OP_plus_uconst 0xff8]
	.dwattr $C$DW$97, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$97, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$97, DW_AT_decl_line(0x65)
	.dwattr $C$DW$97, DW_AT_decl_column(0x0c)

$C$DW$98	.dwtag  DW_TAG_member
	.dwattr $C$DW$98, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$98, DW_AT_name("GPIOPCellD3")
	.dwattr $C$DW$98, DW_AT_TI_symbol_name("GPIOPCellD3")
	.dwattr $C$DW$98, DW_AT_data_member_location[DW_OP_plus_uconst 0xffc]
	.dwattr $C$DW$98, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$98, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$98, DW_AT_decl_line(0x66)
	.dwattr $C$DW$98, DW_AT_decl_column(0x0c)

	.dwattr $C$DW$T$26, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$T$26, DW_AT_decl_line(0x3e)
	.dwattr $C$DW$T$26, DW_AT_decl_column(0x01)
	.dwendtag $C$DW$T$26

$C$DW$T$37	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$37, DW_AT_name("gpio_registers_t")
	.dwattr $C$DW$T$37, DW_AT_type(*$C$DW$T$26)
	.dwattr $C$DW$T$37, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$37, DW_AT_decl_file("../simple_drivers/include/simple_gpio.h")
	.dwattr $C$DW$T$37, DW_AT_decl_line(0x67)
	.dwattr $C$DW$T$37, DW_AT_decl_column(0x03)

$C$DW$T$38	.dwtag  DW_TAG_pointer_type
	.dwattr $C$DW$T$38, DW_AT_type(*$C$DW$T$37)
	.dwattr $C$DW$T$38, DW_AT_address_class(0x20)


$C$DW$T$27	.dwtag  DW_TAG_structure_type
	.dwattr $C$DW$T$27, DW_AT_byte_size(0x10)
$C$DW$99	.dwtag  DW_TAG_member
	.dwattr $C$DW$99, DW_AT_type(*$C$DW$T$14)
	.dwattr $C$DW$99, DW_AT_name("__max_align1")
	.dwattr $C$DW$99, DW_AT_TI_symbol_name("__max_align1")
	.dwattr $C$DW$99, DW_AT_data_member_location[DW_OP_plus_uconst 0x0]
	.dwattr $C$DW$99, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$99, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$99, DW_AT_decl_line(0x7b)
	.dwattr $C$DW$99, DW_AT_decl_column(0x0c)

$C$DW$100	.dwtag  DW_TAG_member
	.dwattr $C$DW$100, DW_AT_type(*$C$DW$T$18)
	.dwattr $C$DW$100, DW_AT_name("__max_align2")
	.dwattr $C$DW$100, DW_AT_TI_symbol_name("__max_align2")
	.dwattr $C$DW$100, DW_AT_data_member_location[DW_OP_plus_uconst 0x8]
	.dwattr $C$DW$100, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$100, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$100, DW_AT_decl_line(0x7c)
	.dwattr $C$DW$100, DW_AT_decl_column(0x0e)

	.dwattr $C$DW$T$27, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$27, DW_AT_decl_line(0x7a)
	.dwattr $C$DW$T$27, DW_AT_decl_column(0x10)
	.dwendtag $C$DW$T$27

$C$DW$T$40	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$40, DW_AT_name("__max_align_t")
	.dwattr $C$DW$T$40, DW_AT_type(*$C$DW$T$27)
	.dwattr $C$DW$T$40, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$40, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$40, DW_AT_decl_line(0x7d)
	.dwattr $C$DW$T$40, DW_AT_decl_column(0x03)

$C$DW$T$2	.dwtag  DW_TAG_unspecified_type
	.dwattr $C$DW$T$2, DW_AT_name("void")

$C$DW$T$3	.dwtag  DW_TAG_pointer_type
	.dwattr $C$DW$T$3, DW_AT_type(*$C$DW$T$2)
	.dwattr $C$DW$T$3, DW_AT_address_class(0x20)

$C$DW$T$4	.dwtag  DW_TAG_base_type
	.dwattr $C$DW$T$4, DW_AT_encoding(DW_ATE_boolean)
	.dwattr $C$DW$T$4, DW_AT_name("bool")
	.dwattr $C$DW$T$4, DW_AT_byte_size(0x01)

$C$DW$T$5	.dwtag  DW_TAG_base_type
	.dwattr $C$DW$T$5, DW_AT_encoding(DW_ATE_signed_char)
	.dwattr $C$DW$T$5, DW_AT_name("signed char")
	.dwattr $C$DW$T$5, DW_AT_byte_size(0x01)

$C$DW$T$48	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$48, DW_AT_name("__int8_t")
	.dwattr $C$DW$T$48, DW_AT_type(*$C$DW$T$5)
	.dwattr $C$DW$T$48, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$48, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$48, DW_AT_decl_line(0x4a)
	.dwattr $C$DW$T$48, DW_AT_decl_column(0x16)

$C$DW$T$49	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$49, DW_AT_name("__int_least8_t")
	.dwattr $C$DW$T$49, DW_AT_type(*$C$DW$T$48)
	.dwattr $C$DW$T$49, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$49, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$49, DW_AT_decl_line(0x69)
	.dwattr $C$DW$T$49, DW_AT_decl_column(0x12)

$C$DW$T$50	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$50, DW_AT_name("int_least8_t")
	.dwattr $C$DW$T$50, DW_AT_type(*$C$DW$T$49)
	.dwattr $C$DW$T$50, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$50, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/stdint.h")
	.dwattr $C$DW$T$50, DW_AT_decl_line(0x2a)
	.dwattr $C$DW$T$50, DW_AT_decl_column(0x19)

$C$DW$T$51	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$51, DW_AT_name("int8_t")
	.dwattr $C$DW$T$51, DW_AT_type(*$C$DW$T$48)
	.dwattr $C$DW$T$51, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$51, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_stdint.h")
	.dwattr $C$DW$T$51, DW_AT_decl_line(0x25)
	.dwattr $C$DW$T$51, DW_AT_decl_column(0x13)

$C$DW$T$6	.dwtag  DW_TAG_base_type
	.dwattr $C$DW$T$6, DW_AT_encoding(DW_ATE_unsigned_char)
	.dwattr $C$DW$T$6, DW_AT_name("unsigned char")
	.dwattr $C$DW$T$6, DW_AT_byte_size(0x01)

$C$DW$T$42	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$42, DW_AT_name("__uint8_t")
	.dwattr $C$DW$T$42, DW_AT_type(*$C$DW$T$6)
	.dwattr $C$DW$T$42, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$42, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$42, DW_AT_decl_line(0x4b)
	.dwattr $C$DW$T$42, DW_AT_decl_column(0x18)

$C$DW$T$52	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$52, DW_AT_name("__sa_family_t")
	.dwattr $C$DW$T$52, DW_AT_type(*$C$DW$T$42)
	.dwattr $C$DW$T$52, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$52, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$52, DW_AT_decl_line(0x47)
	.dwattr $C$DW$T$52, DW_AT_decl_column(0x13)

$C$DW$T$53	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$53, DW_AT_name("__uint_least8_t")
	.dwattr $C$DW$T$53, DW_AT_type(*$C$DW$T$42)
	.dwattr $C$DW$T$53, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$53, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$53, DW_AT_decl_line(0x7f)
	.dwattr $C$DW$T$53, DW_AT_decl_column(0x13)

$C$DW$T$54	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$54, DW_AT_name("uint_least8_t")
	.dwattr $C$DW$T$54, DW_AT_type(*$C$DW$T$53)
	.dwattr $C$DW$T$54, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$54, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/stdint.h")
	.dwattr $C$DW$T$54, DW_AT_decl_line(0x2f)
	.dwattr $C$DW$T$54, DW_AT_decl_column(0x1a)

$C$DW$T$43	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$43, DW_AT_name("uint8_t")
	.dwattr $C$DW$T$43, DW_AT_type(*$C$DW$T$42)
	.dwattr $C$DW$T$43, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$43, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_stdint.h")
	.dwattr $C$DW$T$43, DW_AT_decl_line(0x3b)
	.dwattr $C$DW$T$43, DW_AT_decl_column(0x14)

$C$DW$T$7	.dwtag  DW_TAG_base_type
	.dwattr $C$DW$T$7, DW_AT_encoding(DW_ATE_signed_char)
	.dwattr $C$DW$T$7, DW_AT_name("wchar_t")
	.dwattr $C$DW$T$7, DW_AT_byte_size(0x02)

$C$DW$T$8	.dwtag  DW_TAG_base_type
	.dwattr $C$DW$T$8, DW_AT_encoding(DW_ATE_signed)
	.dwattr $C$DW$T$8, DW_AT_name("short")
	.dwattr $C$DW$T$8, DW_AT_byte_size(0x02)

$C$DW$T$55	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$55, DW_AT_name("__int16_t")
	.dwattr $C$DW$T$55, DW_AT_type(*$C$DW$T$8)
	.dwattr $C$DW$T$55, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$55, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$55, DW_AT_decl_line(0x4c)
	.dwattr $C$DW$T$55, DW_AT_decl_column(0x11)

$C$DW$T$56	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$56, DW_AT_name("__int_least16_t")
	.dwattr $C$DW$T$56, DW_AT_type(*$C$DW$T$55)
	.dwattr $C$DW$T$56, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$56, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$56, DW_AT_decl_line(0x6a)
	.dwattr $C$DW$T$56, DW_AT_decl_column(0x13)

$C$DW$T$57	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$57, DW_AT_name("int_least16_t")
	.dwattr $C$DW$T$57, DW_AT_type(*$C$DW$T$56)
	.dwattr $C$DW$T$57, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$57, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/stdint.h")
	.dwattr $C$DW$T$57, DW_AT_decl_line(0x2b)
	.dwattr $C$DW$T$57, DW_AT_decl_column(0x1a)

$C$DW$T$58	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$58, DW_AT_name("int16_t")
	.dwattr $C$DW$T$58, DW_AT_type(*$C$DW$T$55)
	.dwattr $C$DW$T$58, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$58, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_stdint.h")
	.dwattr $C$DW$T$58, DW_AT_decl_line(0x2b)
	.dwattr $C$DW$T$58, DW_AT_decl_column(0x14)

$C$DW$T$9	.dwtag  DW_TAG_base_type
	.dwattr $C$DW$T$9, DW_AT_encoding(DW_ATE_unsigned)
	.dwattr $C$DW$T$9, DW_AT_name("unsigned short")
	.dwattr $C$DW$T$9, DW_AT_byte_size(0x02)

$C$DW$T$59	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$59, DW_AT_name("___wchar_t")
	.dwattr $C$DW$T$59, DW_AT_type(*$C$DW$T$9)
	.dwattr $C$DW$T$59, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$59, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$59, DW_AT_decl_line(0x8b)
	.dwattr $C$DW$T$59, DW_AT_decl_column(0x1a)

$C$DW$T$60	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$60, DW_AT_name("__uint16_t")
	.dwattr $C$DW$T$60, DW_AT_type(*$C$DW$T$9)
	.dwattr $C$DW$T$60, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$60, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$60, DW_AT_decl_line(0x4d)
	.dwattr $C$DW$T$60, DW_AT_decl_column(0x19)

$C$DW$T$61	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$61, DW_AT_name("__mode_t")
	.dwattr $C$DW$T$61, DW_AT_type(*$C$DW$T$60)
	.dwattr $C$DW$T$61, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$61, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$61, DW_AT_decl_line(0x3a)
	.dwattr $C$DW$T$61, DW_AT_decl_column(0x14)

$C$DW$T$62	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$62, DW_AT_name("__uint_least16_t")
	.dwattr $C$DW$T$62, DW_AT_type(*$C$DW$T$60)
	.dwattr $C$DW$T$62, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$62, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$62, DW_AT_decl_line(0x80)
	.dwattr $C$DW$T$62, DW_AT_decl_column(0x14)

$C$DW$T$63	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$63, DW_AT_name("__char16_t")
	.dwattr $C$DW$T$63, DW_AT_type(*$C$DW$T$62)
	.dwattr $C$DW$T$63, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$63, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$63, DW_AT_decl_line(0x71)
	.dwattr $C$DW$T$63, DW_AT_decl_column(0x1a)

$C$DW$T$64	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$64, DW_AT_name("uint_least16_t")
	.dwattr $C$DW$T$64, DW_AT_type(*$C$DW$T$62)
	.dwattr $C$DW$T$64, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$64, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/stdint.h")
	.dwattr $C$DW$T$64, DW_AT_decl_line(0x30)
	.dwattr $C$DW$T$64, DW_AT_decl_column(0x1a)

$C$DW$T$65	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$65, DW_AT_name("uint16_t")
	.dwattr $C$DW$T$65, DW_AT_type(*$C$DW$T$60)
	.dwattr $C$DW$T$65, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$65, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_stdint.h")
	.dwattr $C$DW$T$65, DW_AT_decl_line(0x41)
	.dwattr $C$DW$T$65, DW_AT_decl_column(0x15)

$C$DW$T$10	.dwtag  DW_TAG_base_type
	.dwattr $C$DW$T$10, DW_AT_encoding(DW_ATE_signed)
	.dwattr $C$DW$T$10, DW_AT_name("int")
	.dwattr $C$DW$T$10, DW_AT_byte_size(0x04)

$C$DW$T$66	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$66, DW_AT_name("_Mbstatet")
	.dwattr $C$DW$T$66, DW_AT_type(*$C$DW$T$10)
	.dwattr $C$DW$T$66, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$66, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$66, DW_AT_decl_line(0x8f)
	.dwattr $C$DW$T$66, DW_AT_decl_column(0x0d)

$C$DW$T$67	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$67, DW_AT_name("__mbstate_t")
	.dwattr $C$DW$T$67, DW_AT_type(*$C$DW$T$66)
	.dwattr $C$DW$T$67, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$67, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$67, DW_AT_decl_line(0x92)
	.dwattr $C$DW$T$67, DW_AT_decl_column(0x13)

$C$DW$T$68	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$68, DW_AT_name("__accmode_t")
	.dwattr $C$DW$T$68, DW_AT_type(*$C$DW$T$10)
	.dwattr $C$DW$T$68, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$68, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$68, DW_AT_decl_line(0x3b)
	.dwattr $C$DW$T$68, DW_AT_decl_column(0x0e)

$C$DW$T$69	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$69, DW_AT_name("__cpulevel_t")
	.dwattr $C$DW$T$69, DW_AT_type(*$C$DW$T$10)
	.dwattr $C$DW$T$69, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$69, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$69, DW_AT_decl_line(0x50)
	.dwattr $C$DW$T$69, DW_AT_decl_column(0x0e)

$C$DW$T$70	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$70, DW_AT_name("__cpusetid_t")
	.dwattr $C$DW$T$70, DW_AT_type(*$C$DW$T$10)
	.dwattr $C$DW$T$70, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$70, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$70, DW_AT_decl_line(0x51)
	.dwattr $C$DW$T$70, DW_AT_decl_column(0x0e)

$C$DW$T$71	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$71, DW_AT_name("__cpuwhich_t")
	.dwattr $C$DW$T$71, DW_AT_type(*$C$DW$T$10)
	.dwattr $C$DW$T$71, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$71, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$71, DW_AT_decl_line(0x4f)
	.dwattr $C$DW$T$71, DW_AT_decl_column(0x0e)

$C$DW$T$72	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$72, DW_AT_name("__ct_rune_t")
	.dwattr $C$DW$T$72, DW_AT_type(*$C$DW$T$10)
	.dwattr $C$DW$T$72, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$72, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$72, DW_AT_decl_line(0x69)
	.dwattr $C$DW$T$72, DW_AT_decl_column(0x0e)

$C$DW$T$73	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$73, DW_AT_name("__rune_t")
	.dwattr $C$DW$T$73, DW_AT_type(*$C$DW$T$72)
	.dwattr $C$DW$T$73, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$73, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$73, DW_AT_decl_line(0x6c)
	.dwattr $C$DW$T$73, DW_AT_decl_column(0x15)

$C$DW$T$74	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$74, DW_AT_name("__wint_t")
	.dwattr $C$DW$T$74, DW_AT_type(*$C$DW$T$72)
	.dwattr $C$DW$T$74, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$74, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$74, DW_AT_decl_line(0x6d)
	.dwattr $C$DW$T$74, DW_AT_decl_column(0x15)

$C$DW$T$75	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$75, DW_AT_name("__int32_t")
	.dwattr $C$DW$T$75, DW_AT_type(*$C$DW$T$10)
	.dwattr $C$DW$T$75, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$75, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$75, DW_AT_decl_line(0x4e)
	.dwattr $C$DW$T$75, DW_AT_decl_column(0x0f)

$C$DW$T$76	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$76, DW_AT_name("__blksize_t")
	.dwattr $C$DW$T$76, DW_AT_type(*$C$DW$T$75)
	.dwattr $C$DW$T$76, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$76, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$76, DW_AT_decl_line(0x2f)
	.dwattr $C$DW$T$76, DW_AT_decl_column(0x13)

$C$DW$T$77	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$77, DW_AT_name("__clockid_t")
	.dwattr $C$DW$T$77, DW_AT_type(*$C$DW$T$75)
	.dwattr $C$DW$T$77, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$77, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$77, DW_AT_decl_line(0x31)
	.dwattr $C$DW$T$77, DW_AT_decl_column(0x13)

$C$DW$T$78	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$78, DW_AT_name("__critical_t")
	.dwattr $C$DW$T$78, DW_AT_type(*$C$DW$T$75)
	.dwattr $C$DW$T$78, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$78, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$78, DW_AT_decl_line(0x5f)
	.dwattr $C$DW$T$78, DW_AT_decl_column(0x13)

$C$DW$T$79	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$79, DW_AT_name("__int_fast16_t")
	.dwattr $C$DW$T$79, DW_AT_type(*$C$DW$T$75)
	.dwattr $C$DW$T$79, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$79, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$79, DW_AT_decl_line(0x66)
	.dwattr $C$DW$T$79, DW_AT_decl_column(0x13)

$C$DW$T$80	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$80, DW_AT_name("int_fast16_t")
	.dwattr $C$DW$T$80, DW_AT_type(*$C$DW$T$79)
	.dwattr $C$DW$T$80, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$80, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/stdint.h")
	.dwattr $C$DW$T$80, DW_AT_decl_line(0x35)
	.dwattr $C$DW$T$80, DW_AT_decl_column(0x19)

$C$DW$T$81	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$81, DW_AT_name("__int_fast32_t")
	.dwattr $C$DW$T$81, DW_AT_type(*$C$DW$T$75)
	.dwattr $C$DW$T$81, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$81, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$81, DW_AT_decl_line(0x67)
	.dwattr $C$DW$T$81, DW_AT_decl_column(0x13)

$C$DW$T$82	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$82, DW_AT_name("int_fast32_t")
	.dwattr $C$DW$T$82, DW_AT_type(*$C$DW$T$81)
	.dwattr $C$DW$T$82, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$82, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/stdint.h")
	.dwattr $C$DW$T$82, DW_AT_decl_line(0x36)
	.dwattr $C$DW$T$82, DW_AT_decl_column(0x19)

$C$DW$T$83	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$83, DW_AT_name("__int_fast8_t")
	.dwattr $C$DW$T$83, DW_AT_type(*$C$DW$T$75)
	.dwattr $C$DW$T$83, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$83, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$83, DW_AT_decl_line(0x65)
	.dwattr $C$DW$T$83, DW_AT_decl_column(0x13)

$C$DW$T$84	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$84, DW_AT_name("int_fast8_t")
	.dwattr $C$DW$T$84, DW_AT_type(*$C$DW$T$83)
	.dwattr $C$DW$T$84, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$84, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/stdint.h")
	.dwattr $C$DW$T$84, DW_AT_decl_line(0x34)
	.dwattr $C$DW$T$84, DW_AT_decl_column(0x18)

$C$DW$T$85	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$85, DW_AT_name("__int_least32_t")
	.dwattr $C$DW$T$85, DW_AT_type(*$C$DW$T$75)
	.dwattr $C$DW$T$85, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$85, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$85, DW_AT_decl_line(0x6b)
	.dwattr $C$DW$T$85, DW_AT_decl_column(0x13)

$C$DW$T$86	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$86, DW_AT_name("int_least32_t")
	.dwattr $C$DW$T$86, DW_AT_type(*$C$DW$T$85)
	.dwattr $C$DW$T$86, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$86, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/stdint.h")
	.dwattr $C$DW$T$86, DW_AT_decl_line(0x2c)
	.dwattr $C$DW$T$86, DW_AT_decl_column(0x1a)

$C$DW$T$87	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$87, DW_AT_name("__intfptr_t")
	.dwattr $C$DW$T$87, DW_AT_type(*$C$DW$T$75)
	.dwattr $C$DW$T$87, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$87, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$87, DW_AT_decl_line(0x62)
	.dwattr $C$DW$T$87, DW_AT_decl_column(0x13)

$C$DW$T$88	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$88, DW_AT_name("__intptr_t")
	.dwattr $C$DW$T$88, DW_AT_type(*$C$DW$T$75)
	.dwattr $C$DW$T$88, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$88, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$88, DW_AT_decl_line(0x64)
	.dwattr $C$DW$T$88, DW_AT_decl_column(0x13)

$C$DW$T$89	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$89, DW_AT_name("intptr_t")
	.dwattr $C$DW$T$89, DW_AT_type(*$C$DW$T$88)
	.dwattr $C$DW$T$89, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$89, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_stdint.h")
	.dwattr $C$DW$T$89, DW_AT_decl_line(0x50)
	.dwattr $C$DW$T$89, DW_AT_decl_column(0x15)

$C$DW$T$90	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$90, DW_AT_name("__lwpid_t")
	.dwattr $C$DW$T$90, DW_AT_type(*$C$DW$T$75)
	.dwattr $C$DW$T$90, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$90, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$90, DW_AT_decl_line(0x39)
	.dwattr $C$DW$T$90, DW_AT_decl_column(0x13)

$C$DW$T$91	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$91, DW_AT_name("__pid_t")
	.dwattr $C$DW$T$91, DW_AT_type(*$C$DW$T$75)
	.dwattr $C$DW$T$91, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$91, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$91, DW_AT_decl_line(0x40)
	.dwattr $C$DW$T$91, DW_AT_decl_column(0x13)

$C$DW$T$92	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$92, DW_AT_name("__ptrdiff_t")
	.dwattr $C$DW$T$92, DW_AT_type(*$C$DW$T$75)
	.dwattr $C$DW$T$92, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$92, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$92, DW_AT_decl_line(0x6d)
	.dwattr $C$DW$T$92, DW_AT_decl_column(0x13)

$C$DW$T$93	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$93, DW_AT_name("__register_t")
	.dwattr $C$DW$T$93, DW_AT_type(*$C$DW$T$75)
	.dwattr $C$DW$T$93, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$93, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$93, DW_AT_decl_line(0x6e)
	.dwattr $C$DW$T$93, DW_AT_decl_column(0x13)

$C$DW$T$94	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$94, DW_AT_name("__segsz_t")
	.dwattr $C$DW$T$94, DW_AT_type(*$C$DW$T$75)
	.dwattr $C$DW$T$94, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$94, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$94, DW_AT_decl_line(0x6f)
	.dwattr $C$DW$T$94, DW_AT_decl_column(0x13)

$C$DW$T$95	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$95, DW_AT_name("__ssize_t")
	.dwattr $C$DW$T$95, DW_AT_type(*$C$DW$T$75)
	.dwattr $C$DW$T$95, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$95, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$95, DW_AT_decl_line(0x71)
	.dwattr $C$DW$T$95, DW_AT_decl_column(0x13)

$C$DW$T$96	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$96, DW_AT_name("int32_t")
	.dwattr $C$DW$T$96, DW_AT_type(*$C$DW$T$75)
	.dwattr $C$DW$T$96, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$96, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_stdint.h")
	.dwattr $C$DW$T$96, DW_AT_decl_line(0x30)
	.dwattr $C$DW$T$96, DW_AT_decl_column(0x14)

$C$DW$T$97	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$97, DW_AT_name("__nl_item")
	.dwattr $C$DW$T$97, DW_AT_type(*$C$DW$T$10)
	.dwattr $C$DW$T$97, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$97, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$97, DW_AT_decl_line(0x3c)
	.dwattr $C$DW$T$97, DW_AT_decl_column(0x0e)

$C$DW$T$11	.dwtag  DW_TAG_base_type
	.dwattr $C$DW$T$11, DW_AT_encoding(DW_ATE_unsigned)
	.dwattr $C$DW$T$11, DW_AT_name("unsigned int")
	.dwattr $C$DW$T$11, DW_AT_byte_size(0x04)

$C$DW$T$21	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$21, DW_AT_name("__uint32_t")
	.dwattr $C$DW$T$21, DW_AT_type(*$C$DW$T$11)
	.dwattr $C$DW$T$21, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$21, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$21, DW_AT_decl_line(0x4f)
	.dwattr $C$DW$T$21, DW_AT_decl_column(0x17)

$C$DW$T$98	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$98, DW_AT_name("__clock_t")
	.dwattr $C$DW$T$98, DW_AT_type(*$C$DW$T$21)
	.dwattr $C$DW$T$98, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$98, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$98, DW_AT_decl_line(0x5e)
	.dwattr $C$DW$T$98, DW_AT_decl_column(0x14)

$C$DW$T$99	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$99, DW_AT_name("__fflags_t")
	.dwattr $C$DW$T$99, DW_AT_type(*$C$DW$T$21)
	.dwattr $C$DW$T$99, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$99, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$99, DW_AT_decl_line(0x32)
	.dwattr $C$DW$T$99, DW_AT_decl_column(0x14)

$C$DW$T$100	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$100, DW_AT_name("__fixpt_t")
	.dwattr $C$DW$T$100, DW_AT_type(*$C$DW$T$21)
	.dwattr $C$DW$T$100, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$100, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$100, DW_AT_decl_line(0x81)
	.dwattr $C$DW$T$100, DW_AT_decl_column(0x14)

$C$DW$T$101	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$101, DW_AT_name("__gid_t")
	.dwattr $C$DW$T$101, DW_AT_type(*$C$DW$T$21)
	.dwattr $C$DW$T$101, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$101, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$101, DW_AT_decl_line(0x35)
	.dwattr $C$DW$T$101, DW_AT_decl_column(0x14)

$C$DW$T$102	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$102, DW_AT_name("__size_t")
	.dwattr $C$DW$T$102, DW_AT_type(*$C$DW$T$21)
	.dwattr $C$DW$T$102, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$102, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$102, DW_AT_decl_line(0x70)
	.dwattr $C$DW$T$102, DW_AT_decl_column(0x14)

$C$DW$T$103	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$103, DW_AT_name("__socklen_t")
	.dwattr $C$DW$T$103, DW_AT_type(*$C$DW$T$21)
	.dwattr $C$DW$T$103, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$103, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$103, DW_AT_decl_line(0x49)
	.dwattr $C$DW$T$103, DW_AT_decl_column(0x14)

$C$DW$T$104	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$104, DW_AT_name("__time_t")
	.dwattr $C$DW$T$104, DW_AT_type(*$C$DW$T$21)
	.dwattr $C$DW$T$104, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$104, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$104, DW_AT_decl_line(0x76)
	.dwattr $C$DW$T$104, DW_AT_decl_column(0x19)

$C$DW$T$105	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$105, DW_AT_name("__u_register_t")
	.dwattr $C$DW$T$105, DW_AT_type(*$C$DW$T$21)
	.dwattr $C$DW$T$105, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$105, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$105, DW_AT_decl_line(0x83)
	.dwattr $C$DW$T$105, DW_AT_decl_column(0x14)

$C$DW$T$106	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$106, DW_AT_name("__uid_t")
	.dwattr $C$DW$T$106, DW_AT_type(*$C$DW$T$21)
	.dwattr $C$DW$T$106, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$106, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$106, DW_AT_decl_line(0x4d)
	.dwattr $C$DW$T$106, DW_AT_decl_column(0x14)

$C$DW$T$107	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$107, DW_AT_name("__uint_fast16_t")
	.dwattr $C$DW$T$107, DW_AT_type(*$C$DW$T$21)
	.dwattr $C$DW$T$107, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$107, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$107, DW_AT_decl_line(0x7c)
	.dwattr $C$DW$T$107, DW_AT_decl_column(0x14)

$C$DW$T$108	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$108, DW_AT_name("uint_fast16_t")
	.dwattr $C$DW$T$108, DW_AT_type(*$C$DW$T$107)
	.dwattr $C$DW$T$108, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$108, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/stdint.h")
	.dwattr $C$DW$T$108, DW_AT_decl_line(0x3a)
	.dwattr $C$DW$T$108, DW_AT_decl_column(0x1a)

$C$DW$T$109	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$109, DW_AT_name("__uint_fast32_t")
	.dwattr $C$DW$T$109, DW_AT_type(*$C$DW$T$21)
	.dwattr $C$DW$T$109, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$109, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$109, DW_AT_decl_line(0x7d)
	.dwattr $C$DW$T$109, DW_AT_decl_column(0x14)

$C$DW$T$110	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$110, DW_AT_name("uint_fast32_t")
	.dwattr $C$DW$T$110, DW_AT_type(*$C$DW$T$109)
	.dwattr $C$DW$T$110, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$110, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/stdint.h")
	.dwattr $C$DW$T$110, DW_AT_decl_line(0x3b)
	.dwattr $C$DW$T$110, DW_AT_decl_column(0x1a)

$C$DW$T$111	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$111, DW_AT_name("__uint_fast8_t")
	.dwattr $C$DW$T$111, DW_AT_type(*$C$DW$T$21)
	.dwattr $C$DW$T$111, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$111, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$111, DW_AT_decl_line(0x7b)
	.dwattr $C$DW$T$111, DW_AT_decl_column(0x14)

$C$DW$T$112	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$112, DW_AT_name("uint_fast8_t")
	.dwattr $C$DW$T$112, DW_AT_type(*$C$DW$T$111)
	.dwattr $C$DW$T$112, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$112, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/stdint.h")
	.dwattr $C$DW$T$112, DW_AT_decl_line(0x39)
	.dwattr $C$DW$T$112, DW_AT_decl_column(0x19)

$C$DW$T$113	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$113, DW_AT_name("__uint_least32_t")
	.dwattr $C$DW$T$113, DW_AT_type(*$C$DW$T$21)
	.dwattr $C$DW$T$113, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$113, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$113, DW_AT_decl_line(0x81)
	.dwattr $C$DW$T$113, DW_AT_decl_column(0x14)

$C$DW$T$114	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$114, DW_AT_name("__char32_t")
	.dwattr $C$DW$T$114, DW_AT_type(*$C$DW$T$113)
	.dwattr $C$DW$T$114, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$114, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$114, DW_AT_decl_line(0x72)
	.dwattr $C$DW$T$114, DW_AT_decl_column(0x1a)

$C$DW$T$115	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$115, DW_AT_name("uint_least32_t")
	.dwattr $C$DW$T$115, DW_AT_type(*$C$DW$T$113)
	.dwattr $C$DW$T$115, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$115, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/stdint.h")
	.dwattr $C$DW$T$115, DW_AT_decl_line(0x31)
	.dwattr $C$DW$T$115, DW_AT_decl_column(0x1a)

$C$DW$T$116	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$116, DW_AT_name("__uintfptr_t")
	.dwattr $C$DW$T$116, DW_AT_type(*$C$DW$T$21)
	.dwattr $C$DW$T$116, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$116, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$116, DW_AT_decl_line(0x78)
	.dwattr $C$DW$T$116, DW_AT_decl_column(0x14)

$C$DW$T$117	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$117, DW_AT_name("__uintptr_t")
	.dwattr $C$DW$T$117, DW_AT_type(*$C$DW$T$21)
	.dwattr $C$DW$T$117, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$117, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$117, DW_AT_decl_line(0x7a)
	.dwattr $C$DW$T$117, DW_AT_decl_column(0x14)

$C$DW$T$118	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$118, DW_AT_name("uintptr_t")
	.dwattr $C$DW$T$118, DW_AT_type(*$C$DW$T$117)
	.dwattr $C$DW$T$118, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$118, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_stdint.h")
	.dwattr $C$DW$T$118, DW_AT_decl_line(0x54)
	.dwattr $C$DW$T$118, DW_AT_decl_column(0x16)

$C$DW$T$119	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$119, DW_AT_name("__vm_offset_t")
	.dwattr $C$DW$T$119, DW_AT_type(*$C$DW$T$21)
	.dwattr $C$DW$T$119, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$119, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$119, DW_AT_decl_line(0x84)
	.dwattr $C$DW$T$119, DW_AT_decl_column(0x14)

$C$DW$T$120	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$120, DW_AT_name("__vm_paddr_t")
	.dwattr $C$DW$T$120, DW_AT_type(*$C$DW$T$21)
	.dwattr $C$DW$T$120, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$120, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$120, DW_AT_decl_line(0x85)
	.dwattr $C$DW$T$120, DW_AT_decl_column(0x14)

$C$DW$T$121	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$121, DW_AT_name("__vm_size_t")
	.dwattr $C$DW$T$121, DW_AT_type(*$C$DW$T$21)
	.dwattr $C$DW$T$121, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$121, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$121, DW_AT_decl_line(0x86)
	.dwattr $C$DW$T$121, DW_AT_decl_column(0x14)

$C$DW$T$22	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$22, DW_AT_name("uint32_t")
	.dwattr $C$DW$T$22, DW_AT_type(*$C$DW$T$21)
	.dwattr $C$DW$T$22, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$22, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_stdint.h")
	.dwattr $C$DW$T$22, DW_AT_decl_line(0x46)
	.dwattr $C$DW$T$22, DW_AT_decl_column(0x15)


$C$DW$T$23	.dwtag  DW_TAG_array_type
	.dwattr $C$DW$T$23, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$T$23, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$23, DW_AT_byte_size(0x3fc)
$C$DW$101	.dwtag  DW_TAG_subrange_type
	.dwattr $C$DW$101, DW_AT_upper_bound(0xfe)

	.dwendtag $C$DW$T$23


$C$DW$T$24	.dwtag  DW_TAG_array_type
	.dwattr $C$DW$T$24, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$T$24, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$24, DW_AT_byte_size(0xdc)
$C$DW$102	.dwtag  DW_TAG_subrange_type
	.dwattr $C$DW$102, DW_AT_upper_bound(0x36)

	.dwendtag $C$DW$T$24


$C$DW$T$25	.dwtag  DW_TAG_array_type
	.dwattr $C$DW$T$25, DW_AT_type(*$C$DW$T$22)
	.dwattr $C$DW$T$25, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$25, DW_AT_byte_size(0xa98)
$C$DW$103	.dwtag  DW_TAG_subrange_type
	.dwattr $C$DW$103, DW_AT_upper_bound(0x2a5)

	.dwendtag $C$DW$T$25

$C$DW$T$124	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$124, DW_AT_name("__useconds_t")
	.dwattr $C$DW$T$124, DW_AT_type(*$C$DW$T$11)
	.dwattr $C$DW$T$124, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$124, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$124, DW_AT_decl_line(0x4e)
	.dwattr $C$DW$T$124, DW_AT_decl_column(0x16)

$C$DW$T$12	.dwtag  DW_TAG_base_type
	.dwattr $C$DW$T$12, DW_AT_encoding(DW_ATE_signed)
	.dwattr $C$DW$T$12, DW_AT_name("long")
	.dwattr $C$DW$T$12, DW_AT_byte_size(0x04)

$C$DW$T$125	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$125, DW_AT_name("__key_t")
	.dwattr $C$DW$T$125, DW_AT_type(*$C$DW$T$12)
	.dwattr $C$DW$T$125, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$125, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$125, DW_AT_decl_line(0x38)
	.dwattr $C$DW$T$125, DW_AT_decl_column(0x0f)

$C$DW$T$126	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$126, DW_AT_name("__suseconds_t")
	.dwattr $C$DW$T$126, DW_AT_type(*$C$DW$T$12)
	.dwattr $C$DW$T$126, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$126, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$126, DW_AT_decl_line(0x4a)
	.dwattr $C$DW$T$126, DW_AT_decl_column(0x0f)

$C$DW$T$127	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$127, DW_AT_name("_off_t")
	.dwattr $C$DW$T$127, DW_AT_type(*$C$DW$T$12)
	.dwattr $C$DW$T$127, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$127, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$127, DW_AT_decl_line(0x9d)
	.dwattr $C$DW$T$127, DW_AT_decl_column(0x0e)

$C$DW$T$128	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$128, DW_AT_name("__off_t")
	.dwattr $C$DW$T$128, DW_AT_type(*$C$DW$T$127)
	.dwattr $C$DW$T$128, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$128, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$128, DW_AT_decl_line(0x3e)
	.dwattr $C$DW$T$128, DW_AT_decl_column(0x18)

$C$DW$T$13	.dwtag  DW_TAG_base_type
	.dwattr $C$DW$T$13, DW_AT_encoding(DW_ATE_unsigned)
	.dwattr $C$DW$T$13, DW_AT_name("unsigned long")
	.dwattr $C$DW$T$13, DW_AT_byte_size(0x04)

$C$DW$T$14	.dwtag  DW_TAG_base_type
	.dwattr $C$DW$T$14, DW_AT_encoding(DW_ATE_signed)
	.dwattr $C$DW$T$14, DW_AT_name("long long")
	.dwattr $C$DW$T$14, DW_AT_byte_size(0x08)

$C$DW$T$129	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$129, DW_AT_name("__int64_t")
	.dwattr $C$DW$T$129, DW_AT_type(*$C$DW$T$14)
	.dwattr $C$DW$T$129, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$129, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$129, DW_AT_decl_line(0x54)
	.dwattr $C$DW$T$129, DW_AT_decl_column(0x14)

$C$DW$T$130	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$130, DW_AT_name("__blkcnt_t")
	.dwattr $C$DW$T$130, DW_AT_type(*$C$DW$T$129)
	.dwattr $C$DW$T$130, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$130, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$130, DW_AT_decl_line(0x30)
	.dwattr $C$DW$T$130, DW_AT_decl_column(0x13)

$C$DW$T$131	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$131, DW_AT_name("__id_t")
	.dwattr $C$DW$T$131, DW_AT_type(*$C$DW$T$129)
	.dwattr $C$DW$T$131, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$131, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$131, DW_AT_decl_line(0x36)
	.dwattr $C$DW$T$131, DW_AT_decl_column(0x13)

$C$DW$T$132	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$132, DW_AT_name("__int_fast64_t")
	.dwattr $C$DW$T$132, DW_AT_type(*$C$DW$T$129)
	.dwattr $C$DW$T$132, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$132, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$132, DW_AT_decl_line(0x68)
	.dwattr $C$DW$T$132, DW_AT_decl_column(0x13)

$C$DW$T$133	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$133, DW_AT_name("int_fast64_t")
	.dwattr $C$DW$T$133, DW_AT_type(*$C$DW$T$132)
	.dwattr $C$DW$T$133, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$133, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/stdint.h")
	.dwattr $C$DW$T$133, DW_AT_decl_line(0x37)
	.dwattr $C$DW$T$133, DW_AT_decl_column(0x19)

$C$DW$T$134	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$134, DW_AT_name("__int_least64_t")
	.dwattr $C$DW$T$134, DW_AT_type(*$C$DW$T$129)
	.dwattr $C$DW$T$134, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$134, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$134, DW_AT_decl_line(0x6c)
	.dwattr $C$DW$T$134, DW_AT_decl_column(0x13)

$C$DW$T$135	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$135, DW_AT_name("int_least64_t")
	.dwattr $C$DW$T$135, DW_AT_type(*$C$DW$T$134)
	.dwattr $C$DW$T$135, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$135, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/stdint.h")
	.dwattr $C$DW$T$135, DW_AT_decl_line(0x2d)
	.dwattr $C$DW$T$135, DW_AT_decl_column(0x1a)

$C$DW$T$136	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$136, DW_AT_name("__intmax_t")
	.dwattr $C$DW$T$136, DW_AT_type(*$C$DW$T$129)
	.dwattr $C$DW$T$136, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$136, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$136, DW_AT_decl_line(0x63)
	.dwattr $C$DW$T$136, DW_AT_decl_column(0x13)

$C$DW$T$137	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$137, DW_AT_name("intmax_t")
	.dwattr $C$DW$T$137, DW_AT_type(*$C$DW$T$136)
	.dwattr $C$DW$T$137, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$137, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_stdint.h")
	.dwattr $C$DW$T$137, DW_AT_decl_line(0x58)
	.dwattr $C$DW$T$137, DW_AT_decl_column(0x15)

$C$DW$T$138	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$138, DW_AT_name("__off64_t")
	.dwattr $C$DW$T$138, DW_AT_type(*$C$DW$T$129)
	.dwattr $C$DW$T$138, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$138, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$138, DW_AT_decl_line(0x3f)
	.dwattr $C$DW$T$138, DW_AT_decl_column(0x13)

$C$DW$T$139	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$139, DW_AT_name("__rlim_t")
	.dwattr $C$DW$T$139, DW_AT_type(*$C$DW$T$129)
	.dwattr $C$DW$T$139, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$139, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$139, DW_AT_decl_line(0x41)
	.dwattr $C$DW$T$139, DW_AT_decl_column(0x13)

$C$DW$T$140	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$140, DW_AT_name("int64_t")
	.dwattr $C$DW$T$140, DW_AT_type(*$C$DW$T$129)
	.dwattr $C$DW$T$140, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$140, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_stdint.h")
	.dwattr $C$DW$T$140, DW_AT_decl_line(0x35)
	.dwattr $C$DW$T$140, DW_AT_decl_column(0x14)

$C$DW$T$15	.dwtag  DW_TAG_base_type
	.dwattr $C$DW$T$15, DW_AT_encoding(DW_ATE_unsigned)
	.dwattr $C$DW$T$15, DW_AT_name("unsigned long long")
	.dwattr $C$DW$T$15, DW_AT_byte_size(0x08)

$C$DW$T$141	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$141, DW_AT_name("__uint64_t")
	.dwattr $C$DW$T$141, DW_AT_type(*$C$DW$T$15)
	.dwattr $C$DW$T$141, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$141, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$141, DW_AT_decl_line(0x59)
	.dwattr $C$DW$T$141, DW_AT_decl_column(0x1c)

$C$DW$T$142	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$142, DW_AT_name("__dev_t")
	.dwattr $C$DW$T$142, DW_AT_type(*$C$DW$T$141)
	.dwattr $C$DW$T$142, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$142, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$142, DW_AT_decl_line(0x7f)
	.dwattr $C$DW$T$142, DW_AT_decl_column(0x14)

$C$DW$T$143	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$143, DW_AT_name("__fsblkcnt_t")
	.dwattr $C$DW$T$143, DW_AT_type(*$C$DW$T$141)
	.dwattr $C$DW$T$143, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$143, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$143, DW_AT_decl_line(0x33)
	.dwattr $C$DW$T$143, DW_AT_decl_column(0x14)

$C$DW$T$144	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$144, DW_AT_name("__fsfilcnt_t")
	.dwattr $C$DW$T$144, DW_AT_type(*$C$DW$T$141)
	.dwattr $C$DW$T$144, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$144, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$144, DW_AT_decl_line(0x34)
	.dwattr $C$DW$T$144, DW_AT_decl_column(0x14)

$C$DW$T$145	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$145, DW_AT_name("__ino_t")
	.dwattr $C$DW$T$145, DW_AT_type(*$C$DW$T$141)
	.dwattr $C$DW$T$145, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$145, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$145, DW_AT_decl_line(0x37)
	.dwattr $C$DW$T$145, DW_AT_decl_column(0x14)

$C$DW$T$146	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$146, DW_AT_name("__nlink_t")
	.dwattr $C$DW$T$146, DW_AT_type(*$C$DW$T$141)
	.dwattr $C$DW$T$146, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$146, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$146, DW_AT_decl_line(0x3d)
	.dwattr $C$DW$T$146, DW_AT_decl_column(0x14)

$C$DW$T$147	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$147, DW_AT_name("__uint_fast64_t")
	.dwattr $C$DW$T$147, DW_AT_type(*$C$DW$T$141)
	.dwattr $C$DW$T$147, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$147, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$147, DW_AT_decl_line(0x7e)
	.dwattr $C$DW$T$147, DW_AT_decl_column(0x14)

$C$DW$T$148	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$148, DW_AT_name("uint_fast64_t")
	.dwattr $C$DW$T$148, DW_AT_type(*$C$DW$T$147)
	.dwattr $C$DW$T$148, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$148, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/stdint.h")
	.dwattr $C$DW$T$148, DW_AT_decl_line(0x3c)
	.dwattr $C$DW$T$148, DW_AT_decl_column(0x1a)

$C$DW$T$149	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$149, DW_AT_name("__uint_least64_t")
	.dwattr $C$DW$T$149, DW_AT_type(*$C$DW$T$141)
	.dwattr $C$DW$T$149, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$149, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$149, DW_AT_decl_line(0x82)
	.dwattr $C$DW$T$149, DW_AT_decl_column(0x14)

$C$DW$T$150	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$150, DW_AT_name("uint_least64_t")
	.dwattr $C$DW$T$150, DW_AT_type(*$C$DW$T$149)
	.dwattr $C$DW$T$150, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$150, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/stdint.h")
	.dwattr $C$DW$T$150, DW_AT_decl_line(0x32)
	.dwattr $C$DW$T$150, DW_AT_decl_column(0x1a)

$C$DW$T$151	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$151, DW_AT_name("__uintmax_t")
	.dwattr $C$DW$T$151, DW_AT_type(*$C$DW$T$141)
	.dwattr $C$DW$T$151, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$151, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$151, DW_AT_decl_line(0x79)
	.dwattr $C$DW$T$151, DW_AT_decl_column(0x14)

$C$DW$T$152	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$152, DW_AT_name("__rman_res_t")
	.dwattr $C$DW$T$152, DW_AT_type(*$C$DW$T$151)
	.dwattr $C$DW$T$152, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$152, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$152, DW_AT_decl_line(0x9a)
	.dwattr $C$DW$T$152, DW_AT_decl_column(0x19)

$C$DW$T$153	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$153, DW_AT_name("uintmax_t")
	.dwattr $C$DW$T$153, DW_AT_type(*$C$DW$T$151)
	.dwattr $C$DW$T$153, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$153, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_stdint.h")
	.dwattr $C$DW$T$153, DW_AT_decl_line(0x5c)
	.dwattr $C$DW$T$153, DW_AT_decl_column(0x16)

$C$DW$T$154	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$154, DW_AT_name("uint64_t")
	.dwattr $C$DW$T$154, DW_AT_type(*$C$DW$T$141)
	.dwattr $C$DW$T$154, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$154, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_stdint.h")
	.dwattr $C$DW$T$154, DW_AT_decl_line(0x4b)
	.dwattr $C$DW$T$154, DW_AT_decl_column(0x15)

$C$DW$T$16	.dwtag  DW_TAG_base_type
	.dwattr $C$DW$T$16, DW_AT_encoding(DW_ATE_float)
	.dwattr $C$DW$T$16, DW_AT_name("float")
	.dwattr $C$DW$T$16, DW_AT_byte_size(0x04)

$C$DW$T$155	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$155, DW_AT_name("__float_t")
	.dwattr $C$DW$T$155, DW_AT_type(*$C$DW$T$16)
	.dwattr $C$DW$T$155, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$155, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$155, DW_AT_decl_line(0x61)
	.dwattr $C$DW$T$155, DW_AT_decl_column(0x10)

$C$DW$T$17	.dwtag  DW_TAG_base_type
	.dwattr $C$DW$T$17, DW_AT_encoding(DW_ATE_float)
	.dwattr $C$DW$T$17, DW_AT_name("double")
	.dwattr $C$DW$T$17, DW_AT_byte_size(0x08)

$C$DW$T$156	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$156, DW_AT_name("__double_t")
	.dwattr $C$DW$T$156, DW_AT_type(*$C$DW$T$17)
	.dwattr $C$DW$T$156, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$156, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$156, DW_AT_decl_line(0x60)
	.dwattr $C$DW$T$156, DW_AT_decl_column(0x11)

$C$DW$T$18	.dwtag  DW_TAG_base_type
	.dwattr $C$DW$T$18, DW_AT_encoding(DW_ATE_float)
	.dwattr $C$DW$T$18, DW_AT_name("long double")
	.dwattr $C$DW$T$18, DW_AT_byte_size(0x08)


$C$DW$T$19	.dwtag  DW_TAG_structure_type
	.dwattr $C$DW$T$19, DW_AT_name("__mq")
	.dwattr $C$DW$T$19, DW_AT_declaration
	.dwattr $C$DW$T$19, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$19, DW_AT_decl_line(0x4c)
	.dwattr $C$DW$T$19, DW_AT_decl_column(0x10)
	.dwendtag $C$DW$T$19

$C$DW$T$157	.dwtag  DW_TAG_pointer_type
	.dwattr $C$DW$T$157, DW_AT_type(*$C$DW$T$19)
	.dwattr $C$DW$T$157, DW_AT_address_class(0x20)

$C$DW$T$158	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$158, DW_AT_name("__mqd_t")
	.dwattr $C$DW$T$158, DW_AT_type(*$C$DW$T$157)
	.dwattr $C$DW$T$158, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$158, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$158, DW_AT_decl_line(0x4c)
	.dwattr $C$DW$T$158, DW_AT_decl_column(0x16)


$C$DW$T$20	.dwtag  DW_TAG_structure_type
	.dwattr $C$DW$T$20, DW_AT_name("__timer")
	.dwattr $C$DW$T$20, DW_AT_declaration
	.dwattr $C$DW$T$20, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$20, DW_AT_decl_line(0x4b)
	.dwattr $C$DW$T$20, DW_AT_decl_column(0x10)
	.dwendtag $C$DW$T$20

$C$DW$T$159	.dwtag  DW_TAG_pointer_type
	.dwattr $C$DW$T$159, DW_AT_type(*$C$DW$T$20)
	.dwattr $C$DW$T$159, DW_AT_address_class(0x20)

$C$DW$T$160	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$160, DW_AT_name("__timer_t")
	.dwattr $C$DW$T$160, DW_AT_type(*$C$DW$T$159)
	.dwattr $C$DW$T$160, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$160, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/sys/_types.h")
	.dwattr $C$DW$T$160, DW_AT_decl_line(0x4b)
	.dwattr $C$DW$T$160, DW_AT_decl_column(0x19)


$C$DW$T$28	.dwtag  DW_TAG_structure_type
	.dwattr $C$DW$T$28, DW_AT_name("__va_list_t")
	.dwattr $C$DW$T$28, DW_AT_byte_size(0x04)
$C$DW$104	.dwtag  DW_TAG_member
	.dwattr $C$DW$104, DW_AT_type(*$C$DW$T$3)
	.dwattr $C$DW$104, DW_AT_name("__ap")
	.dwattr $C$DW$104, DW_AT_TI_symbol_name("__ap")
	.dwattr $C$DW$104, DW_AT_data_member_location[DW_OP_plus_uconst 0x0]
	.dwattr $C$DW$104, DW_AT_accessibility(DW_ACCESS_public)
	.dwattr $C$DW$104, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$104, DW_AT_decl_line(0xa4)
	.dwattr $C$DW$104, DW_AT_decl_column(0x0c)

	.dwattr $C$DW$T$28, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$28, DW_AT_decl_line(0xa3)
	.dwattr $C$DW$T$28, DW_AT_decl_column(0x10)
	.dwendtag $C$DW$T$28

$C$DW$T$161	.dwtag  DW_TAG_typedef
	.dwattr $C$DW$T$161, DW_AT_name("__va_list")
	.dwattr $C$DW$T$161, DW_AT_type(*$C$DW$T$28)
	.dwattr $C$DW$T$161, DW_AT_language(DW_LANG_C)
	.dwattr $C$DW$T$161, DW_AT_decl_file("/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include/machine/_types.h")
	.dwattr $C$DW$T$161, DW_AT_decl_line(0xa5)
	.dwattr $C$DW$T$161, DW_AT_decl_column(0x03)

	.dwattr $C$DW$CU, DW_AT_language(DW_LANG_C)

;***************************************************************
;* DWARF CIE ENTRIES                                           *
;***************************************************************

$C$DW$CIE	.dwcie 14
	.dwcfi	cfa_register, 13
	.dwcfi	cfa_offset, 0
	.dwcfi	same_value, 4
	.dwcfi	same_value, 5
	.dwcfi	same_value, 6
	.dwcfi	same_value, 7
	.dwcfi	same_value, 8
	.dwcfi	same_value, 9
	.dwcfi	same_value, 10
	.dwcfi	same_value, 11
	.dwcfi	same_value, 80
	.dwcfi	same_value, 81
	.dwcfi	same_value, 82
	.dwcfi	same_value, 83
	.dwcfi	same_value, 84
	.dwcfi	same_value, 85
	.dwcfi	same_value, 86
	.dwcfi	same_value, 87
	.dwcfi	same_value, 88
	.dwcfi	same_value, 89
	.dwcfi	same_value, 90
	.dwcfi	same_value, 91
	.dwcfi	same_value, 92
	.dwcfi	same_value, 93
	.dwcfi	same_value, 94
	.dwcfi	same_value, 95
	.dwendentry

;***************************************************************
;* DWARF REGISTER MAP                                          *
;***************************************************************

$C$DW$105	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$105, DW_AT_name("A1")
	.dwattr $C$DW$105, DW_AT_location[DW_OP_reg0]

$C$DW$106	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$106, DW_AT_name("A2")
	.dwattr $C$DW$106, DW_AT_location[DW_OP_reg1]

$C$DW$107	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$107, DW_AT_name("A3")
	.dwattr $C$DW$107, DW_AT_location[DW_OP_reg2]

$C$DW$108	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$108, DW_AT_name("A4")
	.dwattr $C$DW$108, DW_AT_location[DW_OP_reg3]

$C$DW$109	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$109, DW_AT_name("V1")
	.dwattr $C$DW$109, DW_AT_location[DW_OP_reg4]

$C$DW$110	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$110, DW_AT_name("V2")
	.dwattr $C$DW$110, DW_AT_location[DW_OP_reg5]

$C$DW$111	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$111, DW_AT_name("V3")
	.dwattr $C$DW$111, DW_AT_location[DW_OP_reg6]

$C$DW$112	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$112, DW_AT_name("V4")
	.dwattr $C$DW$112, DW_AT_location[DW_OP_reg7]

$C$DW$113	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$113, DW_AT_name("V5")
	.dwattr $C$DW$113, DW_AT_location[DW_OP_reg8]

$C$DW$114	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$114, DW_AT_name("V6")
	.dwattr $C$DW$114, DW_AT_location[DW_OP_reg9]

$C$DW$115	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$115, DW_AT_name("V7")
	.dwattr $C$DW$115, DW_AT_location[DW_OP_reg10]

$C$DW$116	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$116, DW_AT_name("V8")
	.dwattr $C$DW$116, DW_AT_location[DW_OP_reg11]

$C$DW$117	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$117, DW_AT_name("V9")
	.dwattr $C$DW$117, DW_AT_location[DW_OP_reg12]

$C$DW$118	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$118, DW_AT_name("SP")
	.dwattr $C$DW$118, DW_AT_location[DW_OP_reg13]

$C$DW$119	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$119, DW_AT_name("LR")
	.dwattr $C$DW$119, DW_AT_location[DW_OP_reg14]

$C$DW$120	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$120, DW_AT_name("PC")
	.dwattr $C$DW$120, DW_AT_location[DW_OP_reg15]

$C$DW$121	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$121, DW_AT_name("SR")
	.dwattr $C$DW$121, DW_AT_location[DW_OP_reg17]

$C$DW$122	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$122, DW_AT_name("AP")
	.dwattr $C$DW$122, DW_AT_location[DW_OP_reg7]

$C$DW$123	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$123, DW_AT_name("D0")
	.dwattr $C$DW$123, DW_AT_location[DW_OP_regx 0x40]

$C$DW$124	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$124, DW_AT_name("D0_hi")
	.dwattr $C$DW$124, DW_AT_location[DW_OP_regx 0x41]

$C$DW$125	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$125, DW_AT_name("D1")
	.dwattr $C$DW$125, DW_AT_location[DW_OP_regx 0x42]

$C$DW$126	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$126, DW_AT_name("D1_hi")
	.dwattr $C$DW$126, DW_AT_location[DW_OP_regx 0x43]

$C$DW$127	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$127, DW_AT_name("D2")
	.dwattr $C$DW$127, DW_AT_location[DW_OP_regx 0x44]

$C$DW$128	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$128, DW_AT_name("D2_hi")
	.dwattr $C$DW$128, DW_AT_location[DW_OP_regx 0x45]

$C$DW$129	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$129, DW_AT_name("D3")
	.dwattr $C$DW$129, DW_AT_location[DW_OP_regx 0x46]

$C$DW$130	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$130, DW_AT_name("D3_hi")
	.dwattr $C$DW$130, DW_AT_location[DW_OP_regx 0x47]

$C$DW$131	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$131, DW_AT_name("D4")
	.dwattr $C$DW$131, DW_AT_location[DW_OP_regx 0x48]

$C$DW$132	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$132, DW_AT_name("D4_hi")
	.dwattr $C$DW$132, DW_AT_location[DW_OP_regx 0x49]

$C$DW$133	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$133, DW_AT_name("D5")
	.dwattr $C$DW$133, DW_AT_location[DW_OP_regx 0x4a]

$C$DW$134	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$134, DW_AT_name("D5_hi")
	.dwattr $C$DW$134, DW_AT_location[DW_OP_regx 0x4b]

$C$DW$135	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$135, DW_AT_name("D6")
	.dwattr $C$DW$135, DW_AT_location[DW_OP_regx 0x4c]

$C$DW$136	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$136, DW_AT_name("D6_hi")
	.dwattr $C$DW$136, DW_AT_location[DW_OP_regx 0x4d]

$C$DW$137	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$137, DW_AT_name("D7")
	.dwattr $C$DW$137, DW_AT_location[DW_OP_regx 0x4e]

$C$DW$138	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$138, DW_AT_name("D7_hi")
	.dwattr $C$DW$138, DW_AT_location[DW_OP_regx 0x4f]

$C$DW$139	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$139, DW_AT_name("D8")
	.dwattr $C$DW$139, DW_AT_location[DW_OP_regx 0x50]

$C$DW$140	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$140, DW_AT_name("D8_hi")
	.dwattr $C$DW$140, DW_AT_location[DW_OP_regx 0x51]

$C$DW$141	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$141, DW_AT_name("D9")
	.dwattr $C$DW$141, DW_AT_location[DW_OP_regx 0x52]

$C$DW$142	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$142, DW_AT_name("D9_hi")
	.dwattr $C$DW$142, DW_AT_location[DW_OP_regx 0x53]

$C$DW$143	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$143, DW_AT_name("D10")
	.dwattr $C$DW$143, DW_AT_location[DW_OP_regx 0x54]

$C$DW$144	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$144, DW_AT_name("D10_hi")
	.dwattr $C$DW$144, DW_AT_location[DW_OP_regx 0x55]

$C$DW$145	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$145, DW_AT_name("D11")
	.dwattr $C$DW$145, DW_AT_location[DW_OP_regx 0x56]

$C$DW$146	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$146, DW_AT_name("D11_hi")
	.dwattr $C$DW$146, DW_AT_location[DW_OP_regx 0x57]

$C$DW$147	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$147, DW_AT_name("D12")
	.dwattr $C$DW$147, DW_AT_location[DW_OP_regx 0x58]

$C$DW$148	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$148, DW_AT_name("D12_hi")
	.dwattr $C$DW$148, DW_AT_location[DW_OP_regx 0x59]

$C$DW$149	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$149, DW_AT_name("D13")
	.dwattr $C$DW$149, DW_AT_location[DW_OP_regx 0x5a]

$C$DW$150	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$150, DW_AT_name("D13_hi")
	.dwattr $C$DW$150, DW_AT_location[DW_OP_regx 0x5b]

$C$DW$151	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$151, DW_AT_name("D14")
	.dwattr $C$DW$151, DW_AT_location[DW_OP_regx 0x5c]

$C$DW$152	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$152, DW_AT_name("D14_hi")
	.dwattr $C$DW$152, DW_AT_location[DW_OP_regx 0x5d]

$C$DW$153	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$153, DW_AT_name("D15")
	.dwattr $C$DW$153, DW_AT_location[DW_OP_regx 0x5e]

$C$DW$154	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$154, DW_AT_name("D15_hi")
	.dwattr $C$DW$154, DW_AT_location[DW_OP_regx 0x5f]

$C$DW$155	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$155, DW_AT_name("FPEXC")
	.dwattr $C$DW$155, DW_AT_location[DW_OP_reg18]

$C$DW$156	.dwtag  DW_TAG_TI_assign_register
	.dwattr $C$DW$156, DW_AT_name("FPSCR")
	.dwattr $C$DW$156, DW_AT_location[DW_OP_reg19]

	.dwendtag $C$DW$CU

