/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov022_02222e50(...);
s32 func_020aa570(...);
void func_020af480(...);
extern M2C_UNK data_ov022_0222a860;

void func_ov022_02222bc4(s32 arg0) {
    if (func_ov022_02222e50(arg0) != 0) {
        if (func_020aa570(arg0 + 0x2C) != 0) {
            ((VC0 *) (((s8 *) arg0 + 0x2C)))->v();
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a860));
    }
}
}
