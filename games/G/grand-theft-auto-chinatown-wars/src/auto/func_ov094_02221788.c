/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a1988();
void func_020a239c();
void func_020a3b24();
void func_020af480();
extern M2C_UNK data_ov094_022265c0;

void func_ov094_02221788(s32 arg0) {
    func_020a239c(func_020a1988(0), 0);
    func_020a3b24(0, 1);
    func_020a239c(func_020a1988(0), 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov094_022265c0));
}
