/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b785c();
void func_ov094_02223390();
void func_020af480();
extern M2C_UNK data_ov094_02226380;

void func_ov094_02223370(s32 arg0, s32 arg1) {
    func_020b785c(arg0 + 0x30, arg1);
    func_ov094_02223390(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov094_02226380));
}
