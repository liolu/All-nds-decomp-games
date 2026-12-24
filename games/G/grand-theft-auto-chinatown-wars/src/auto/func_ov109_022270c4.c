/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b785c();
void func_020b7d30();
void func_020af480();
extern M2C_UNK data_ov109_0222ef68;

void func_ov109_022270c4(s32 arg0, s32 arg1) {
    func_020b785c(arg0 + 0x1C, arg1);
    func_020b7d30(arg0 + 0x1C, 0x16);
    func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222ef68));
}
