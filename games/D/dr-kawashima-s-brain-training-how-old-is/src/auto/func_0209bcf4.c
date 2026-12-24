/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_0209bd74();
M2C_UNK func_020a5648();
void func_0209bcf4(s32 arg0, s32 arg1) {
    s8 *new_var3;
    unsigned char new_var;
    s32 temp_r1;
    int new_var2;
    func_020a5648(arg1 + 0xB78, 0, (*((s32 *) (((s8 *) arg1) + 4))) * 4);
    func_020a5648(0x88 + arg1, 0, (*((s32 *) (((s8 *) arg1) + 0))) * 4);
    temp_r1  = *((s32 *) ((new_var3 = (s8 *) arg1) + 0x30));
    new_var  = (u32) (temp_r1 * 7);
    new_var2 = temp_r1 * 7;
    func_0209bd74(arg1, arg0, 0, (new_var >> 0x1F) + (new_var2 / 10));
}
