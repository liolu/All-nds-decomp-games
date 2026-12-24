/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov011_02223a58();
void func_020af480();
void func_ov011_02223a5c();
extern M2C_UNK data_ov011_02226e48;

void func_ov011_02223a30(s32 arg0) {
    if (func_ov011_02223a58(arg0 + 0x2c) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov011_02226e48));
        return;
    }
    func_ov011_02223a5c(arg0);
}
