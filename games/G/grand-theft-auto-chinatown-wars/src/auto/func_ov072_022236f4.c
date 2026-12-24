/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov072_02222fa8();
void func_ov072_02223718();
void func_020af480();
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov072_022246f8;

void func_ov072_022236f4(s32 arg0) {
    func_ov072_02222fa8(arg0);
    func_ov072_02223718((s32) &data_ov000_02217e78, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov072_022246f8));
}
