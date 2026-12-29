/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
} Obj;

void func_02006358(s32 arg0, s32 arg1, s16 arg2, s16 arg3) {
    u8 *var_ip;
    Obj *temp_r0;

    if (((arg0 >> 7) & 1) == 0) {
        var_ip = data_0213d1c0;
    } else {
        var_ip = data_0213d634;
    }
    temp_r0 = (Obj *) (var_ip + 4 + ((arg0 & 0xF) * 8));
    if (arg1 != 0) {
        *(s32 *) (u8 *) temp_r0 = arg1;
    }
    temp_r0->unk_04 = arg2;
    temp_r0->unk_06 = arg3;
}
