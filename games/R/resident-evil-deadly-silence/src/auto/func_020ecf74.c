/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc204];
    s32 unk_c204;
    u8 unk_c208[0xc208];
    s32 unk_18410;
    s32 unk_18414;
} Obj;

void func_020ecf74(s32 arg0) {
    s32 var_ip;
    s32 var_r0;

    var_r0                      = arg0;
    var_ip                      = 0;
    ((Obj *) var_r0)->unk_18410 = 0;
    ((Obj *) var_r0)->unk_18414 = 0;
    do {
        var_ip += 1;
        ((Obj *) var_r0)->unk_c204 = 0;
        var_r0 += 0xC208;
    } while (var_ip < 2);
}
