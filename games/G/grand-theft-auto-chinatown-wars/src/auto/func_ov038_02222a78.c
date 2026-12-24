/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov038_02222ab4();
void func_ov038_02222adc();
void func_ov038_02222840();
void func_020af480();
extern M2C_UNK data_ov038_02227888;

void func_ov038_02222a78(s32 arg0) {
    func_ov038_02222ab4(arg0 + 0x1C, arg0 + 0xBC, arg0 + 0xC0);
    func_ov038_02222adc(arg0 + 0x1C, arg0 + 0xB8);
    func_ov038_02222840(arg0 + 0x1C, 1, 9, 0x15);
    func_020af480(arg0, *(PAIR8 *) (&data_ov038_02227888));
}
