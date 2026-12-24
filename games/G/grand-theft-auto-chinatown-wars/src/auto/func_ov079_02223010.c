/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov079_02223044();
s32 func_020aa570();
void func_020a1664();
void func_020af480();
extern M2C_UNK data_ov079_02224a28;

void func_ov079_02223010(s32 arg0) {
    func_ov079_02223044(arg0 + 0x19C);
    if (func_020aa570(arg0 + 0x28) != 0) {
        func_020a1664(arg0 + 0x28, 0);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov079_02224a28));
}
