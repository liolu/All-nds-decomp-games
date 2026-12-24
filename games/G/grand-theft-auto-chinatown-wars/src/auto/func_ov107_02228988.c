/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov107_02229bd4();
void func_020a1664();
void func_020af480();
extern M2C_UNK data_ov107_0222c900;

void func_ov107_02228988(s32 arg0) {
    func_ov107_02229bd4(arg0);
    func_020a1664(arg0 + 0x660, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222c900));
}
