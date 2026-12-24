/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016c80();
void func_020b7d30();
void func_020af480();
extern M2C_UNK data_ov069_02227a28;

void func_ov069_0222342c(s32 arg0) {
    func_02016c80(arg0 + 0x204);
    func_020b7d30(arg0 + 0x1C, 0x13);
    func_020af480(arg0, *(PAIR8 *) (&data_ov069_02227a28));
}
