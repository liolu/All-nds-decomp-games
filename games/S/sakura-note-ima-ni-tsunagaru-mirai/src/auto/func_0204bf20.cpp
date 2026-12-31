/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {

s32 func_0202abf8(s32, s32);
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void m(s32 *out); };
Obj *func_02040d20(void *, s32);
void func_020595e0(void *, s32 *);
s32 func_02030614(void);
void func_02053910(s32, s32, s32, s32 *, s32 *);
s32 func_02030624(s16 *, s16 *);
void func_0202ae80(s32, s32);
extern M2C_UNK data_021c0570;
extern s32 data_021c1500;

s32 func_0204bf20(s32 arg0) {
    s32 sp18[3];
    s32 sp14;
    s32 sp10;
    s32 sp8[2];
    s16 sp6;
    s16 sp4;
    s32 var_r1;
    s32 var_r2;
    Obj *temp_r0;

    temp_r0 = func_02040d20(&data_021c0570, func_0202abf8(arg0, 0));
    temp_r0->m(sp18);
    func_020595e0(temp_r0, sp8);
    if (func_02030614() == 0) {
        goto done;
    }
    func_02053910(data_021c1500, sp18[0], sp18[1], &sp14, &sp10);
    sp6 = 0xFFFF8AD0;
    sp4 = 0xFFFF8AD0;
    func_02030624(&sp6, &sp4);
    sp6 -= sp14;
    var_r2 = sp6;
    sp4 -= sp10;
    if (var_r2 < 0) {
        var_r2 = 0 - var_r2;
    }
    if (var_r2 >= sp8[0]) {
        goto done;
    }
    var_r1 = sp4;
    if (var_r1 < 0) {
        var_r1 = 0 - var_r1;
    }
    if (var_r1 >= sp8[1]) {
        goto done;
    }
    func_0202ae80(arg0, 1);
    return 1;
done:
    return 1;
}
}
