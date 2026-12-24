/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020101c0(void *, u16);                 /* extern */
void *func_020213f4(void *, M2C_UNK);               /* extern */
M2C_UNK func_02021c90(void *, M2C_UNK, void *, s32, s32); /* extern */
s32 func_02026fec(void *);                          /* extern */
M2C_UNK func_02027018(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_02030230(void *arg0, s32 arg1) {
    void *temp_r0;
    void *temp_r0_2;

    switch (arg1) {                                 /* irregular */
        case 0:
            if (M2C_FIELD(arg0, u8 *, 0x261) == 1) {
                func_020101c0(arg0 + 0x124, M2C_FIELD(arg0, u16 *, 0x10A));
            }
            if (M2C_FIELD(arg0, u8 *, 0x261) == 2) {
                temp_r0 = func_020213f4(arg0, 7);
                if (temp_r0 != NULL) {
                    M2C_FIELD(temp_r0, s8 *, 4) = 2;
                }
            }
            if ((func_02026fec(arg0) == 0xC8) && (M2C_FIELD(arg0, s32 *, 0x274) & 0x80)) {
                func_02027018(arg0, 0xC800, 1);
                if (func_020213f4(arg0, 7) == NULL) {
                    func_02021c90(arg0, 7, arg0 + 0x164, M2C_FIELD(arg0, s32 *, 0x244), 0);
                }
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s16 *, 0x10) = 0x180;
                M2C_FIELD(arg0, u8 *, 0x261)                           = 2U;
                return;
            }
            func_020101c0(arg0 + 0x124, (u16) (M2C_FIELD(arg0, u16 *, 0x10A) + 0x20));
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s16 *, 0x10) = 0x14A;
            M2C_FIELD(arg0, u8 *, 0x261)                           = 1U;
            return;
        case 1:
            if (M2C_FIELD(arg0, u8 *, 0x261) == 1) {
                func_020101c0(arg0 + 0x124, (u16) (M2C_FIELD(arg0, u16 *, 0x10A) + 0x20));
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s16 *, 0x10) = 0x14A;
            }
            if (M2C_FIELD(arg0, u8 *, 0x261) != 2) {
                return;
            }
            if (func_020213f4(arg0, 7) == NULL) {
                func_02021c90(arg0, 7, arg0 + 0x164, M2C_FIELD(arg0, s32 *, 0x244), 0);
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s16 *, 0x10) = 0x180;
            return;
        case 2:
            if (M2C_FIELD(arg0, u8 *, 0x261) == 1) {
                func_020101c0(arg0 + 0x124, M2C_FIELD(arg0, u16 *, 0x10A));
            }
            if (M2C_FIELD(arg0, u8 *, 0x261) == 2) {
                temp_r0_2 = func_020213f4(arg0, 7);
                if (temp_r0_2 != NULL) {
                    M2C_FIELD(temp_r0_2, s8 *, 4) = 2;
                }
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s16 *, 0x10) = 0x100;
            M2C_FIELD(arg0, u8 *, 0x261)                           = 0U;
            return;
    }
}
