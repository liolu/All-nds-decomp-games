/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
s32 func_02016cd0();
void func_02016c80();
void func_020af480();
extern M2C_UNK data_ov093_0222a708;

void func_ov093_02221c44(s32 arg0) {
    func_020af454(arg0);
    if (func_02016cd0(arg0 + 0x40) != 0) {
        func_02016c80(arg0 + 0x40);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov093_0222a708));
}
