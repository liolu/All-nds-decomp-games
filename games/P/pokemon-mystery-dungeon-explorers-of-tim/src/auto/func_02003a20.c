#include "m2c.h"

u8 func_02003a20(void) {
    return (u8) ((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF);
}
