/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_020a2918();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov019_02224e40;

void func_ov019_02221bf4(void *arg0) {
    s32 sp0[2];

    func_020af454();
    if (func_020a2918(arg0 + 0x24) >= (s32) M2C_FIELD(arg0, s32 *, 0x2C)) {
        func_02016c80(arg0 + 0x1C);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov019_02224e40));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
