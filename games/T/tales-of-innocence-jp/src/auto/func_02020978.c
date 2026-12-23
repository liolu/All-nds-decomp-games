/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b8c();                            /* extern */
s32 func_02014720();                                /* extern */
M2C_UNK func_02014850();               /* extern */
s32 func_02018e4c();                                /* extern */
s32 func_0201a058();                        /* extern */
M2C_UNK func_0201a780();                            /* extern */
void *func_0201b618();                      /* extern */
s32 func_0201cf6c();                                /* extern */
s32 func_0201d738();                        /* extern */
M2C_UNK func_0201e404();               /* extern */
M2C_UNK func_0201e41c();               /* extern */
M2C_UNK func_02020248();                      /* extern */
M2C_UNK func_02020fe0();                      /* extern */
void *func_02021f94();                              /* extern */
u16 *func_02021fcc();                               /* extern */
M2C_UNK func_0203584c();                 /* extern */
M2C_UNK func_02038604();                         /* extern */
M2C_UNK func_02038d3c();                         /* extern */
s32 func_0206c3fc();                             /* extern */
s32 func_0206f80c();                                /* extern */
M2C_UNK func_0206f82c();                         /* extern */
M2C_UNK func_0206f84c();                         /* extern */
M2C_UNK func_0206f8d0();                    /* extern */

void func_02020978(void *arg0) {
    s32 var_r0;
    s32 var_r6;
    u16 *temp_r4_2;
    void *temp_r4;
    void *temp_r4_3;

    if (M2C_FIELD(arg0, s32 *, 0x9D4) != 0) {
        M2C_FIELD(arg0, s32 *, 0x9E8) = (s32) M2C_FIELD(arg0, s32 *, 0x9E4);
        M2C_FIELD(arg0, s32 *, 0x9D4) = 0;
        M2C_FIELD(arg0, s32 *, 0x9DC) = 0;
        M2C_FIELD(arg0, s32 *, 0x9E4) = 0;
        func_02038d3c(M2C_FIELD(arg0, s32 *, 0x660));
        func_02020248(arg0);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x9CC) > 5) {
            func_02038604(M2C_FIELD(arg0, s32 *, 0x65C));
            func_0201e404(M2C_FIELD(arg0, s32 *, 0x690), 0xF0, 0x48);
            func_0201e41c(M2C_FIELD(arg0, s32 *, 0x690), 0x80, 0);
        }
        func_02011b48();
        func_02011b8c();
        func_02014850(func_02014720(), 1, 1);
        var_r0 = func_0206c3fc(0xD50);
        if (var_r0 != 0) {
            var_r0 = func_0206f80c();
        }
        M2C_FIELD(arg0, s32 *, 0x9F8) = var_r0;
        func_0206f82c(M2C_FIELD(arg0, s32 *, 0x9F8));
        func_0203584c(M2C_FIELD(arg0, s32 *, 0x9F8), arg0 + 8);
        func_0201a058(func_02018e4c(), M2C_FIELD(arg0, s32 *, 0x698));
        func_0206f8d0(M2C_FIELD(arg0, s32 *, 0x9F8), func_0201cf6c());
        func_0206f84c(M2C_FIELD(arg0, s32 *, 0x9F8));
        return;
    }
    var_r6 = 1;
    func_02018e4c();
    func_0201a780();
    temp_r4 = func_02021f94();
    if ((s32) M2C_FIELD((arg0 + ((M2C_FIELD(arg0, s32 *, 0x9DC) + M2C_FIELD(arg0, s32 *, 0x9E4)) * 4)), s32 *, 0x6AC) < 0) {
        var_r6 = 0;
    } else if ((temp_r4 != NULL) && (M2C_FIELD(temp_r4, s32 *, 4) == 7) && (M2C_FIELD(arg0, s32 *, 0x9E8) == 0)) {
        func_02018e4c();
        func_0201a780();
        temp_r4_2 = func_02021fcc();
        temp_r4_3 = func_0201b618(func_02018e4c() + 0xF54, *temp_r4_2);
        func_0201a058(func_02018e4c(), M2C_FIELD(arg0, s32 *, 0x698));
        if (M2C_FIELD(temp_r4_3, u8 *, 0x1E) & (1 << (func_0201cf6c() - 1))) {
            var_r6 = 0;
        }
    } else if ((temp_r4 != NULL) && (M2C_FIELD(temp_r4, s32 *, 4) == 8) && (M2C_FIELD(arg0, s32 *, 0x9E8) == 1) &&
               (((u16) M2C_FIELD(temp_r4, s32 *, 0x24) + 0x12D) ==
                func_0201d738(func_0201a058(func_02018e4c(), M2C_FIELD(arg0, s32 *, 0x698)), 1))) {
        var_r6 = 0;
    }
    if (var_r6 == 0) {
        func_02011b48();
        func_02011b8c();
        func_02014850(func_02014720(), 1, 4);
        return;
    }
    func_02020fe0(arg0);
}
