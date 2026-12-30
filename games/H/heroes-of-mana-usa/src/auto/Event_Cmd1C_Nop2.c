#include "m2c.h"

extern void *data_ov119_020f2f48;

void Event_Cmd1C_Nop2(void) {
    M2C_FIELD(data_ov119_020f2f48, u16 *, 0x4F8) = (u16) (M2C_FIELD(data_ov119_020f2f48, u16 *, 0x4F8) + 2);
}
