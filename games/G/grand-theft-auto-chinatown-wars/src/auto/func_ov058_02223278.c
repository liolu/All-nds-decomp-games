/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a2e2c();
s32 func_020af6c4();
void func_020af7b8();
void func_020af480();
extern M2C_UNK data_ov058_0222de98;
extern M2C_UNK data_ov058_0222e110;

void func_ov058_02223278(s32 arg0) {
    func_020a2e2c(1, 0);
    M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, (s32) &data_ov058_0222e110, 0);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov058_0222de98));
}
