#include "m2c.h"
extern u8 SDK_AUTOLOAD_DTCM_START[];
extern u8 SDK_IRQ_STACKSIZE[];
void OS_SetIrqStackChecker(void) {
    *(u32 *) ((u32) SDK_AUTOLOAD_DTCM_START + 0x3f80 - sizeof(u32))             = 0xfddb597d;
    *(u32 *) ((u32) SDK_AUTOLOAD_DTCM_START + 0x3f80 - (u32) SDK_IRQ_STACKSIZE) = 0x7bf9dd5b;
}
