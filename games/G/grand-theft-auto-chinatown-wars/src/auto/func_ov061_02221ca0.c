/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_ov061_022215d4();
void func_ov061_022213f0();
void func_ov061_022216cc();
s32 func_ov061_02221464();
s32 func_020aa570();
void func_020a8364();
void func_ov061_02221d1c();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov061_022235e0;

void func_ov061_02221ca0(s32 arg0) {
    func_020af454(arg0);
    func_ov061_022215d4(arg0);
    func_ov061_022213f0(arg0);
    func_ov061_022216cc(arg0);
    if (func_020aa570(func_ov061_02221464(arg0 + 0x5C, M2C_FIELD(arg0, s32 *, 0x238))) != 0) {
        func_020a8364((s32) &data_021ec7a8, 0x4C3, 0, 0xD2, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x238) == 2) && (M2C_FIELD(arg0, u8 *, 0xF8) == 0)) {
        func_ov061_02221d1c(arg0);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov061_022235e0));
}
