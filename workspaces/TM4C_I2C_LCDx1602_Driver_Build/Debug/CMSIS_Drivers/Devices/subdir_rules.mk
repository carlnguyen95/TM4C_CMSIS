################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Each subdirectory must supply rules for building sources it contributes
CMSIS_Drivers/Devices/%.obj: ../CMSIS_Drivers/Devices/%.c $(GEN_OPTS) | $(GEN_FILES) $(GEN_MISC_FILES)
	@echo 'Building file: "$<"'
	@echo 'Invoking: Arm Compiler'
	"/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/bin/armcl" -mv7M4 --code_state=16 --float_support=FPv4SPD16 -me --include_path="/home/Dev/proj/SelfStudy/TM4C123G/workspaces/TM4C_I2C_Driver_Build" --include_path="/home/huannc/ti/TivaWare" --include_path="/home/huannc/ti/TivaWare/CMSIS_Drivers" --include_path="/home/huannc/ti/ccs1281/ccs/tools/compiler/ti-cgt-arm_20.2.7.LTS/include" --include_path="/home/Dev/proj/SelfStudy/TM4C123G/workspaces/TM4C_I2C_LCDx1602_Driver_Build" --define=ccs="ccs" --define=PART_TM4C123GH6PM -g --gcc --diag_warning=225 --diag_wrap=off --display_error_number --abi=eabi --preproc_with_compile --preproc_dependency="CMSIS_Drivers/Devices/$(basename $(<F)).d_raw" --obj_directory="CMSIS_Drivers/Devices" $(GEN_OPTS__FLAG) "$(shell echo $<)"
	@echo 'Finished building: "$<"'
	@echo ' '


