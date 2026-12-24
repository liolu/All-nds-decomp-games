/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov108_02226acc();
void func_ov108_02226b0c();
void func_ov108_02226b14();
void func_ov108_02226b30();
void func_020af480();
extern M2C_UNK data_ov108_0222def0;

void func_ov108_0222af10(s32 arg0) {
    func_ov108_02226acc(arg0 + 0xD0);
    func_ov108_02226b0c(arg0 + 0x2C);
    func_ov108_02226b14(arg0 + 0x2C);
    func_ov108_02226b30(arg0 + 0x2C);
    func_020af480(arg0, *(PAIR8 *) (&data_ov108_0222def0));
}
