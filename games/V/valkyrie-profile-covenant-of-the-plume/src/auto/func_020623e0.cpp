/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 f : 1;
} BF_u8_0_1;

struct Ent {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
};

extern "C" {
s32 func_0204cb8c(void *a, s32 b);

s32 func_020623e0(s32 arg0, s32 arg1) {
    void *temp_r6;
    s32 var_r9;
    s32 var_r7;
    void *var_r8;

    var_r8  = (void *) (arg0 + 4);
    var_r7  = 0;
    var_r9  = arg1;
    temp_r6 = var_r8;
loop_1:
    var_r8 = M2C_FIELD(var_r8, void **, 8);
    if (var_r8 != temp_r6) {
        if ((func_0204cb8c(var_r8, 0xF112) != 0) && !(M2C_FIELD(var_r8, u16 *, 0xEC) & 0x41)) {
            if (var_r7 < 0x100) {
                M2C_FIELD(var_r8, s8 *, 0xEE) = 0;
                if ((((BF_u8_0_1 *) ((s8 *) (var_r8) + (0xE5)))->f) == 0) {
                    ((Ent *) var_r8)->v31();
                }
                *(void **) var_r9 = var_r8;
                var_r9 += 4;
                var_r7 += 1;
                goto loop_1;
            }
        } else {
            goto loop_1;
        }
    }
    return var_r7;
}
}
