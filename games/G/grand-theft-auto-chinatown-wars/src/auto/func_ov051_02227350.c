/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov051_022271b4();                    /* extern */
s32 func_ov051_02227254();                    /* extern */
M2C_UNK func_ov051_022272a4();                /* extern */
s32 func_ov051_02227430();                          /* extern */
M2C_UNK func_ov051_02227498();                /* extern */
M2C_UNK func_ov051_022274b0();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov051_0222df98;
extern M2C_UNK data_ov051_0222dfa0;
extern M2C_UNK data_ov051_0222dfa8;
extern M2C_UNK data_ov051_0222dfb0;

void func_ov051_02227350(void *arg0) {
    s32 sp10[2];

    if (func_ov051_02227430() != 0) {
        if (func_ov051_022271b4(arg0) != 0) {
            func_ov051_02227498(arg0 + 0x634);
            if (func_ov051_02227254(arg0) != 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222dfb0));
                return;
            }
            func_020a8364(&data_021ec7a8, 0x4EC, 0, 0xD2, 0, 1, 1, 1);
            func_ov051_022272a4(arg0 + 0x5F0);
            func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222dfa8));
            return;
        }
        func_020a8364(&data_021ec7a8, 0x4EB, 0, 0xD2, 0, 1, 1, 1);
        M2C_FIELD(arg0, s8 *, 0x1FB) = 1;
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222dfa0));
        return;
    }
    func_ov051_022274b0(arg0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov051_0222df98));
    func_020b61e8(&data_021ebfe2, 0x1E, sp10);
    func_02002a58(sp10);
}
