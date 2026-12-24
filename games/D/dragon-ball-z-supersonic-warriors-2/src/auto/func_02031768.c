/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020101c0(void *, u16);                 /* extern */

void func_02031768(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            if (M2C_FIELD(arg0, u8 *, 0x261) != 0) {
                return;
            }
            func_020101c0(arg0 + 0x124, (u16) (M2C_FIELD(arg0, u16 *, 0x10A) + 0x20));
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s16 *, 0x10) = 0x14A;
            M2C_FIELD(arg0, u8 *, 0x261)                           = 1U;
            return;
        case 1:
            if (M2C_FIELD(arg0, u8 *, 0x261) == 0) {
                return;
            }
            func_020101c0(arg0 + 0x124, (u16) (M2C_FIELD(arg0, u16 *, 0x10A) + 0x20));
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s16 *, 0x10) = 0x14A;
            return;
        case 2:
            func_020101c0(arg0 + 0x124, M2C_FIELD(arg0, u16 *, 0x10A));
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s16 *, 0x10) = 0x100;
            M2C_FIELD(arg0, u8 *, 0x261)                           = 0U;
            return;
    }
}
