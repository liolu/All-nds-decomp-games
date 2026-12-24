/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc();
void func_020b785c();
void func_020af480();
extern M2C_UNK data_ov094_022265c8;

void func_ov094_02224098(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02016cbc(arg0 + 0x54, arg1);
    func_02016cbc(arg0 + 0x5C, arg2);
    func_020b785c(arg0 + 0x3C, arg3);
    func_020af480(arg0, *(PAIR8 *) (&data_ov094_022265c8));
}
