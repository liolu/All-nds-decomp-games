/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov080_02221c60(...);
s32 func_ov080_02221cc4(...);
void func_ov080_02221ca4(...);
s32 func_ov080_02221ccc(...);
void func_020a3b24(...);
void func_020af480(...);
extern M2C_UNK data_ov080_022294f0;
extern M2C_UNK data_ov080_02229940;

void func_ov080_02221bfc(s32 arg0) {
    s32 var_r5;
    s32 var_r5_2;

    func_ov080_02221c60((s32) &data_ov080_02229940);
    ((VC1 *) (((s8 *) arg0 + 0x34)))->v();
    var_r5 = (s32) (0);
    do {
        func_ov080_02221ca4(func_ov080_02221cc4(arg0 + 0x4C, var_r5));
        var_r5 += 1;
    } while (var_r5 < 2);
    var_r5_2 = (s32) (0);
    do {
        {
            s32 *obj = (s32 *) func_ov080_02221ccc(arg0 + 0x3C, var_r5_2);
            ((VC0 *) (obj))->v();
        }
        var_r5_2 += 1;
    } while (var_r5_2 < 2);
    func_020a3b24(0, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov080_022294f0));
}
}
