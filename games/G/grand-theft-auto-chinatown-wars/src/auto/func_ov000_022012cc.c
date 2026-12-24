/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
s32 func_020a6f30();
void func_020b7d30();
void func_020af480();
void func_020b89f4();
void func_020b8618();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02216fe4;
extern M2C_UNK data_ov000_02216fec;

void func_ov000_022012cc(s32 arg0) {
    func_020af454(arg0);
    if ((M2C_FIELD(arg0, u8 *, 0x78) != 0) && (func_020a6f30((s32) &data_021ec67c) != 0)) {
        func_020b7d30(arg0 + 0x1C, 0x78);
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216fec));
        return;
    }
    func_020b89f4(arg0 + 0x1C);
    func_020b8618(arg0 + 0x1C, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216fe4));
}
