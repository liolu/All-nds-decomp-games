/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov072_02222984();
void func_ov072_02222e18();
void func_020af480();
extern M2C_UNK data_ov072_022247b0;

void func_ov072_02222df0(s32 arg0) {
    func_ov072_02222984(arg0 + 0x134);
    func_ov072_02222e18(arg0 + 0x134);
    func_020af480(arg0, *(PAIR8 *) (&data_ov072_022247b0));
}
