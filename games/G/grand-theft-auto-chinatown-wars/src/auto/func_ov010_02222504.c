/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov010_02221db8();
void func_ov010_02221308();
void func_ov010_02221214();
void func_ov010_02222b1c();
void func_020af480();
extern M2C_UNK data_ov010_02224408;

void func_ov010_02222504(s32 arg0) {
    if (func_ov010_02221db8() != 0) {
        func_ov010_02221308(arg0 + 0x14C);
        func_ov010_02221214(arg0);
        func_ov010_02222b1c(arg0, 0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov010_02224408));
    }
}
