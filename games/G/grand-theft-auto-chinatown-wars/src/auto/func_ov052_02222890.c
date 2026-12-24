/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020ad988(); /* extern */
s32 func_020ad9e8();                       /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov052_02222278();                      /* extern */
M2C_UNK func_ov052_02222640();           /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov052_02225738;

void func_ov052_02222890(void *arg0) {
    func_ov052_02222640(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x344));
    func_ov052_02222278();
    func_020a854c(&data_021ec7a8, 0x4CB, 0, 0xD2, 0, 1);
    if (func_020ad9e8(&data_021ec67c) < 2) {
        func_020ad988(&data_021ec67c, 2, 1, 1, 1);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov052_02225738));
}
