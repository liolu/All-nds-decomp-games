#include "m2c.h"

M2C_UNK func_020275ec();                         /* extern */
M2C_UNK func_020851a4(); /* extern */
M2C_UNK func_02089a44();                         /* extern */
M2C_UNK func_0208b1bc();                       /* extern */
M2C_UNK func_020bcb7c();                   /* extern */
M2C_UNK func_ov023_021ff048(); /* extern */
M2C_UNK func_ov023_021ff67c();                /* extern */
M2C_UNK func_ov023_021ffa9c();                /* extern */
M2C_UNK func_ov023_021ffe9c();                /* extern */
M2C_UNK func_ov023_02200674();                /* extern */
extern M2C_UNK data_020fea78;

void func_ov023_021fd308(void *arg0) {
    s32 sp54[16];
    s32 sp34[8];
    s16 temp_ip;
    u16 temp_r0;

    func_020275ec(arg0 + 0xC);
    func_02089a44(arg0 + 0x2DC);
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2A8);
    switch (temp_r0) {
        case 1:
            func_020bcb7c(sp54);
            (*(s32 *) sp34)            = M2C_FIELD(arg0, s32 *, 0x440);
            M2C_FIELD(sp34, s32 *, 4)  = M2C_FIELD(arg0, s32 *, 0x444);
            M2C_FIELD(sp34, s32 *, 8)  = M2C_FIELD(arg0, s32 *, 0x448);
            M2C_FIELD(sp34, s32 *, 12) = M2C_FIELD(arg0, s32 *, 0x44C);
            M2C_FIELD(sp34, s32 *, 16) = M2C_FIELD(arg0, s32 *, 0x450);
            M2C_FIELD(sp34, s16 *, 20) = M2C_FIELD(arg0, s16 *, 0x454);
            M2C_FIELD(sp34, s16 *, 22) = M2C_FIELD(arg0, s16 *, 0x456);
            M2C_FIELD(sp34, s32 *, 24) = M2C_FIELD(arg0, s32 *, 0x458);
            M2C_FIELD(sp34, s32 *, 28) = M2C_FIELD(arg0, s32 *, 0x45C);
            func_ov023_021ff048(arg0, 6, 0, sp34, sp54);
            func_0208b1bc(sp34);
            func_ov023_02200674(arg0);
            return;
        case 2:
            temp_ip = M2C_FIELD(arg0, s16 *, 0x4C6);
            if (temp_ip != 0) {
                func_020851a4(&data_020fea78, 6, 0x19, 0x20, 0x40, 0x80, 0x80, 0, 0, 0x80, 0x80, 0xE66, (s32) temp_ip, 0x19,
                              0x7FFF, 0, -1);
            }
            func_ov023_021ff67c(arg0);
            if ((s32) M2C_FIELD(arg0, s16 *, 0x4C6) < 0x1F) {
                func_ov023_021ffe9c(arg0);
            }
            func_ov023_021ffa9c(arg0);
        /* fallthrough */
        case 0:
        case 3:
            return;
    }
}
