/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012cbc();                      /* extern */
s32 func_020216b0(); /* extern */
M2C_UNK func_ov000_021dca34();           /* extern */
extern M2C_UNK data_020c59ec;
extern s32 data_0213d748;
extern M2C_UNK data_ov007_022c1308;
extern M2C_UNK func_ov000_021db0a4;

void func_02073580(void *arg0) {
    u16 temp_r0;

    func_ov000_021dca34(M2C_FIELD(arg0, u8 *, 0x132), 2);
    if (func_020216b0(arg0, data_0213d748, &data_020c59ec, &data_ov007_022c1308, 1) == 0) {
        if (arg0 == NULL) {
            return;
        }
        func_02012cbc(arg0);
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_ov000_021db0a4;
    M2C_FIELD(arg0, s16 *, 0x84)   = 0;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0x80000;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0x60000;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0x5070;
    temp_r0                        = M2C_FIELD(arg0, u16 *, 0x13C);
    switch (temp_r0) {                              /* irregular */
        case 1:
            return;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x74) = (s32) (M2C_FIELD(arg0, s32 *, 0x74) | 0x80);
            M2C_FIELD(arg0, s32 *, 0x74) = (s32) (M2C_FIELD(arg0, s32 *, 0x74) | 0x100);
            return;
    }
}
