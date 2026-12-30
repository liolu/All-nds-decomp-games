#include "m2c.h"

extern void *data_ov119_020f2f68;

void Event_Cmd03_Nop3(void) {
    M2C_FIELD(data_ov119_020f2f68, u16 *, 0x4F8) = (u16) (M2C_FIELD(data_ov119_020f2f68, u16 *, 0x4F8) + 3);
}
