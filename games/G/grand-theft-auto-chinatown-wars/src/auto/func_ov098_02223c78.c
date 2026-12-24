/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_02016cd0();
void func_02016c80();
void func_020af480();
extern M2C_UNK data_ov098_0222e6b0;

void func_ov098_02223c78(s32 arg0) {
    if (func_02016cd0(arg0 + 0x30) != 0) {
        func_02016c80(arg0 + 0x30);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e6b0));
}
