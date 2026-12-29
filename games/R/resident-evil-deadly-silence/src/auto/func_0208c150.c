/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x28c];
    s16 unk_28c;
    s16 unk_28e;
    s16 unk_290;
    s16 unk_292;
    s16 unk_294;
    s16 unk_296;
    s16 unk_298;
    s16 unk_29a;
    s16 unk_29c;
} Obj;

M2C_UNK _s32_div_f(M2C_UNK, M2C_UNK);

void func_0208c150(Obj *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r6;

    arg0->unk_28c = (s16) (arg0->unk_28c & 0xFFF);
    arg0->unk_28e = (s16) (arg0->unk_28e & 0xFFF);
    var_r0        = arg0->unk_290 - arg0->unk_28c;
    if (var_r0 < 0) {
        if (var_r0 < -0x800) {
            var_r0 += 0x1000;
        }
    } else if (var_r0 > 0x800) {
        var_r0 -= 0x1000;
    }
    var_r6 = arg0->unk_292 - arg0->unk_28e;
    if (var_r6 < 0) {
        if (var_r6 < -0x800) {
            var_r6 += 0x1000;
        }
    } else if (var_r6 > 0x800) {
        var_r6 -= 0x1000;
    }
    arg0->unk_294 = (s16) _s32_div_f(var_r0, arg1);
    arg0->unk_296 = (s16) _s32_div_f(var_r6, arg1);
    arg0->unk_298 = 0;
    arg0->unk_29a = 0;
    arg0->unk_29c = (s16) arg1;
}
