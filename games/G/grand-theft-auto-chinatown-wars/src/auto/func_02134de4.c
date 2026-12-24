/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02134e90();
s32 WaitByLoop();
void func_02136d1c();
void func_02134ee4();
extern s32 data_021f94bc;
void func_02134de4(void) {
    s8 *new_var;
    if (data_021f94bc == 0) {
        new_var                                         = (s8 *) ((void *) 0x027FFFF0);
        new_var                                         = new_var + 6;
        data_021f94bc                                   = 1;
        *((s32 *) (((s8 *) ((void *) 0x027FFFF0)) + 0)) = 0;
        func_02134e90(0x7E, 0x027FFFF0, 0);
        if ((*((u16 *) new_var)) != 0) {
            do {
                WaitByLoop(0x400);
            } while (0 != (*((u16 *) new_var)));
        }
        *((s32 *) (((s8 *) ((void *) 0x027FFFB0)) + 0)) = -1;
        *((s32 *) (((s8 *) ((void *) 0x027FFFB0)) + 4)) = -0x10000;
        func_02136d1c(0, (s32) (((void *) 0x027FFFB0) + 0x10), 0x28);
        *((u16 *) 0x04000204) |= 0x04000204U >> 0xF;
        *((u16 *) 0x04000204) |= 0x80;
        func_02134ee4(0x7E, 0x027FFFF0, 0);
        func_02134e90(0x7F, 0x027FFFF0, 0);
    }
}
