/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
} Obj;

s32 func_02075228();
s32 func_02091d4c();

void func_020c03e0(s32 arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r3;
    s32 var_r4;
    u8 var_ip;

    var_r4 = func_02075228(arg0);
    if (var_r4 == 0) {
        var_r4 = 0x81;
    }
    temp_r1 = arg1 % 16;
    temp_r3 = temp_r1 + 0xC;
    if (var_r4 != *(u8 *) ((s8 *) temp_r3 + ((Obj *) &data_0213b890)->unk_4c)) {
        *(u8 *) ((s8 *) temp_r3 + ((Obj *) &data_0213b890)->unk_4c) = (s8) var_r4;
        if (var_r4 == 0x81) {
            var_ip = 1;
        } else {
            var_ip = 0;
        }
        func_02091d4c(var_r4 | 0xE900, ((Obj *) &data_0213b890)->unk_4c + 0x88 + (((temp_r1 << 6) + 1) * 2),
                      (s32) (u16) ((temp_r1 * 0x24) + 2), 0x03000090 | (var_ip << 0xC));
    }
}
