/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0x4];
    s32 unk_14;
} Obj;

void func_02103b00(s32);
s32 func_02108f84(void *);

s32 func_021093d0(s32 arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r5;
    u32 temp_r4;

    var_r5  = 0;
    temp_r4 = func_021054ac();
    if (((Obj *) arg0)->unk_0c & 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        if (!(M2C_FIELD(arg0, volatile s32 *, 0xC) & 0x44)) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        if (var_r5 != 0) {
            M2C_FIELD(arg0, volatile s32 *, 0xC) = (s32) (M2C_FIELD(arg0, volatile s32 *, 0xC) | 4);
            do {
                func_02103b00(arg0 + 0x18);
            } while (!(((Obj *) arg0)->unk_0c & 0x40));
        } else {
            do {
                func_02103b00(arg0 + 0x18);
                if (((Obj *) arg0)->unk_0c & 1) {
                    var_r0_2 = 1;
                } else {
                    var_r0_2 = 0;
                }
            } while (var_r0_2 != 0);
        }
    }
    func_021054c0(temp_r4);
    if (var_r5 != 0) {
        return func_02108f84((void *) arg0);
    }
    if (((Obj *) arg0)->unk_14 == 0) {
        return 1;
    }
    return 0;
}
