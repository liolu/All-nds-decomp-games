#include "m2c.h"

M2C_UNK func_02016200();          /* extern */
M2C_UNK func_020163d0();                     /* extern */
M2C_UNK func_02017b74();                     /* extern */
extern M2C_UNK data_020d0354;
extern M2C_UNK func_02017c18;

void func_02017b90(void) {
    if (M2C_FIELD(&data_020d0354, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020d0354, u16 *, 0) = 1U;
    func_02017b74(0);
    M2C_FIELD(&data_020d0354, s32 *, 8)       = 0;
    M2C_FIELD(&data_020d0354, s32 *, 0xC)     = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, -2) = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0xC1;
    func_02016200(8, &func_02017c18);
    func_020163d0(8);
    M2C_FIELD(&data_020d0354, s32 *, 4) = 0;
}
