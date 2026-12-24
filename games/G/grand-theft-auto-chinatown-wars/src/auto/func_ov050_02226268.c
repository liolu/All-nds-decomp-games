/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0();
void func_ov050_02221cd8();
void func_02016cbc();
void func_020a2e2c();
void func_020af480();
extern M2C_UNK data_ov000_02219fc8;
extern M2C_UNK data_ov050_0222b9f8;
extern M2C_UNK data_ov050_0222bce8;

void func_ov050_02226268(s32 arg0, s32 arg1) {
    func_02016cf0(arg0, (s32) &data_ov050_0222bce8);
    func_ov050_02221cd8((s32) &data_ov000_02219fc8, 0xD, 0);
    func_02016cbc(arg0 + 0x68, arg1);
    func_020a2e2c(0, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov050_0222b9f8));
}
