/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov093_02223398();
void func_ov093_022240b8();
void func_ov093_02223f8c();
void func_020af480();
extern M2C_UNK data_ov093_0222a538;

void func_ov093_02223b28(s32 arg0) {
    func_ov093_02223398(arg0 + 0x5C, 0, 1);
    func_ov093_022240b8(arg0, 1);
    func_ov093_02223f8c(arg0, 8, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov093_0222a538));
}
