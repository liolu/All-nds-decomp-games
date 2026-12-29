/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xb];
    s8 unk_0b;
} Unk1;

typedef struct {
    u8 unk_00[0x9c];
    void *unk_9c;
} Obj;

void func_02049d68(M2C_UNK);
M2C_UNK func_02053c74(M2C_UNK);

void func_02049dd8(Obj *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    Unk1 *var_r5;
    u32 var_r4;
    u32 var_r4_2;

    var_r5 = (Unk1 *) ((s32) arg0);
    var_r4 = 2;
    do {
        temp_r0 = func_02053c74((s32) var_r5);
        var_r5  = (Unk1 *) temp_r0;
        func_02049d68(temp_r0);
        var_r4 += 1;
    } while (var_r4 <= 6U);
    var_r4_2 = 0;
    do {
        temp_r0_2 = func_02053c74((s32) var_r5);
        var_r5    = (Unk1 *) temp_r0_2;
        if (!(M2C_FIELD(arg0->unk_9c, u16 *, 0x184) & (1 << var_r4_2))) {
            var_r5->unk_0b = 0;
        } else {
            func_02049d68(temp_r0_2);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 9U);
}
