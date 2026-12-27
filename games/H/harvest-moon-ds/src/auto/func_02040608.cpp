/* compiler: 2.0/base */
#include "m2c.h"
extern "C" {

M2C_UNK func_02030780(void *, s32, s32, void *, void *); /* extern */
M2C_UNK func_0203086c(void *);                      /* extern */
s32 func_02040810(void *, s32);                     /* extern */
s32 func_0204083c(void *, s32);                     /* extern */
s32 func_0204087c(void *, s32);                     /* extern */
s32 func_020408ac(void *, s32);                     /* extern */
s32 func_020a74a0(M2C_UNK, s32, s32);               /* extern */
M2C_UNK sprintf(void *, void *, s32, char *, char *, char *, char *); /* extern */
extern char *const data_021871c0[];
extern M2C_UNK data_02187240;
extern M2C_UNK data_0218725c;

struct Raw {
    s32 v[4];
};
struct St : Raw {
    inline St() {
        Raw *p  = this;
        p->v[0] = 0;
        p->v[1] = 0;
        p->v[2] = 0;
        p->v[3] = 0;
    }
    inline ~St() {}
};
}
struct Self {
    char pad[0xA0F0];
    s32 xA0F0;
    char pad2[0xBAA4 - 0xA0F4];
    s32 id;
};

extern "C" void func_02040608(Self *arg0) {
    char sp20[0x20];
    s32 var_r5;
    s32 temp_r6;
    s32 var_r7;
    s32 var_r8;
    s32 var_r9;
    s32 var_r0;
    s32 spC;

    var_r5  = 0;
    temp_r6 = func_020408ac(arg0, arg0->id);
    if (func_0204087c(arg0, arg0->id) == 0) {
        spC = 1;
    } else {
        spC = 0;
    }
    var_r7      = 0;
    arg0->xA0F0 = 0;
    do {
        St st;
        var_r8 = 0;
        var_r9 = 0;
        if ((var_r7 > 0) && (temp_r6 == 0)) {
            st.v[0] = 2;
        } else if (spC != 0) {
            if (func_020a74a0(0, arg0->id, var_r7) != 0) {
                st.v[0] = 1;
                var_r9 += 1;
            }
            var_r8 += 1;
        } else {
            st.v[0] = 2;
        }
        if (func_02040810(arg0, arg0->id) != 0) {
            if (func_020a74a0(0, func_0204083c(arg0, arg0->id), var_r7) != 0) {
                st.v[1] = 1;
                var_r9 += 1;
            }
            var_r8 += 1;
        } else {
            st.v[1] = 2;
        }
        if ((var_r7 > 0) && (temp_r6 == 0)) {
            st.v[2] = 2;
        } else {
            if (func_020a74a0(1, arg0->id, var_r7) != 0) {
                st.v[2] = 1;
                var_r9 += 1;
            } else {
                st.v[2] = 0;
            }
            var_r8 += 1;
        }
        if (var_r8 == 0) {
            st.v[3] = 2;
        } else {
            if (var_r8 == var_r9) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            st.v[3] = var_r0;
        }
        sprintf(sp20, &data_02187240, var_r7 + 1, data_021871c0[st.v[0]], data_021871c0[st.v[1]], data_021871c0[st.v[2]],
                data_021871c0[st.v[3]]);
        func_02030780(arg0, 0, var_r5, &data_0218725c, sp20);
        var_r7 += 1;
        var_r5 += 2;
    } while (var_r7 < 0x64);
    func_0203086c(arg0);
}
