/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov069_0222331c();
void func_ov069_0222510c();
s32 func_020aa570();
void func_020a8364();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov069_02227878;

void func_ov069_022250b4(s32 arg0) {
    func_ov069_0222331c(arg0 + 0x1B4);
    func_ov069_0222510c(arg0);
    if (func_020aa570(arg0 + 0x8D8) != 0) {
        func_020a8364((s32) &data_021ec7a8, 0x4C8, 0, 0xD2, /* extra? */ 0, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov069_02227878));
    }
}
