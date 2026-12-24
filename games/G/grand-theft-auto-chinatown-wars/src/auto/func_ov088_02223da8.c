/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
s32 func_ov088_02222d08();
void func_020ac2f0();
void func_020ad218();
void func_020ad208();
void func_ov088_02223dec();
void func_020af480();
extern M2C_UNK data_ov088_0222abf8;

void func_ov088_02223da8(s32 arg0) {
    func_020af454(arg0);
    func_020ac2f0(arg0 + 0x1C, func_ov088_02222d08(0x32));
    func_020ad218(arg0 + 0x1C, 0x28);
    func_020ad208(arg0 + 0x1C, 0x32);
    func_ov088_02223dec(arg0, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov088_0222abf8));
}
