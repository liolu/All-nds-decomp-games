/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov171_02235ea4();
extern M2C_UNK data_021e1a3c;
void func_ov171_02235dd4(void *arg0) {
    s32 new_var;
    s8 *new_var2;
    new_var2 = (s8 *) arg0;
    new_var  = *((s32 *) (((s8 *) (&data_021e1a3c)) + 4));
    if ((arg0 != ((void *) 0)) && (new_var != 0)) {
        func_ov171_02235ea4(new_var, (s32) (*((u8 *) (new_var2 + 0x6C))), 0);
    }
}
