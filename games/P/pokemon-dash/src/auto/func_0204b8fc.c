/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02049fc8(s32);                             /* extern */
s32 func_02049fd0(s32);                             /* extern */
s32 func_0204bce4();                                /* extern */
M2C_UNK func_0204bcf4(s32);                         /* extern */
s32 func_0204c08c(void *);                             /* extern */
s32 func_0204c0a8(s32);                             /* extern */
M2C_UNK func_0204c0b0(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_0204c310(void *);                             /* extern */
M2C_UNK func_0204c3ac(void *);                         /* extern */
M2C_UNK func_0204c644(void *, M2C_UNK);             /* extern */
M2C_UNK func_0208279c(void *, s32); /* extern */
M2C_UNK func_0208284c(void *, M2C_UNK); /* extern */
M2C_UNK func_02082964(void *, M2C_UNK); /* extern */
M2C_UNK func_02082ac8(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02082b14(void *, M2C_UNK); /* extern */
M2C_UNK func_02082b40(void *, M2C_UNK); /* extern */
extern s32 data_020d6f64;

void func_0204b8fc(void *arg0) {
    void *temp_r0_2;
    s32 temp_r0;
    s32 var_lr;
    s32 var_r1;
    void *temp_r5;
    s32 var_r4;
    s32 var_r6;
    s32 var_r6_2;
    void **temp_ip;
    void *temp_r4;
    void **temp_r4_2;

    if (M2C_FIELD(arg0, s32 *, 0x6E8) == 1) {
        func_0204c644(arg0, 2);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x11C);
    switch (temp_r0) {                              /* irregular */
        case 2:
            func_0204c644(arg0, 3);
            M2C_FIELD(arg0, s32 *, 0x11C) = 0;
            break;
        case 3:
            func_0204c644(arg0, 3);
            temp_ip = M2C_FIELD(arg0, void ***, 0x6E4);
            if (M2C_FIELD((u8 *) temp_ip, u8 *, 0x20) == 0) {
                M2C_FIELD((u8 *) temp_ip, u8 *, 0x20) = 1U;
                var_r6                                = 0;
                do {
                    temp_r4 = temp_ip[var_r6];
                    if (var_r6 == M2C_FIELD((u8 *) temp_ip, s32 *, 0x1C)) {
                        var_lr = 1;
                    } else {
                        var_lr = 0;
                    }
                    if (M2C_FIELD(temp_r4, s32 *, 0x50) != 4) {
                        if (var_lr != 0) {
                            var_r1 = 2;
                        } else {
                            var_r1 = 1;
                        }
                        M2C_FIELD(temp_r4, s32 *, 0x50) = var_r1;
                    }
                    var_r6 += 1;
                } while (var_r6 < 5);
            }
            M2C_FIELD(arg0, s32 *, 0x11C) = 0;
            break;
    }
    temp_r4_2 = M2C_FIELD(arg0, void ***, 0x6E4);
    if (temp_r4_2 != NULL) {
        var_r6_2 = 0;
        do {
            func_0204c3ac(temp_r4_2[var_r6_2]);
            var_r6_2 += 1;
        } while (var_r6_2 < 5);
        if ((M2C_FIELD((u8 *) temp_r4_2, u8 *, 0x20) != 0) && (M2C_FIELD((u8 *) temp_r4_2, s32 *, 0x18) == 0xA)) {
            if ((func_0204c310(M2C_FIELD((u8 *) temp_r4_2, void **, 0)) != 0) ||
                (func_0204c310(M2C_FIELD((u8 *) temp_r4_2, void **, 0xC)) != 0)) {
                func_0204c0b0(temp_r4_2, 0, 3);
            } else if ((func_0204c310(M2C_FIELD((u8 *) temp_r4_2, void **, 4)) != 0) ||
                       (func_0204c310(M2C_FIELD((u8 *) temp_r4_2, void **, 0x10)) != 0)) {
                func_0204c0b0(temp_r4_2, 1, 4);
            } else if (func_0204c310(M2C_FIELD((u8 *) temp_r4_2, void **, 8)) != 0) {
                func_0204c0b0(temp_r4_2, 2, 0xA);
            } else if (func_0204c0a8(data_020d6f64) & 0x10) {
                if (func_0204c08c(M2C_FIELD((u8 *) temp_r4_2, void **, 0)) != 0) {
                    func_0204c0b0(temp_r4_2, 1, 4);
                } else if (func_0204c08c(M2C_FIELD((u8 *) temp_r4_2, void **, 4)) != 0) {
                    func_0204c0b0(temp_r4_2, 2, 0xA);
                }
            } else if (func_0204c0a8(data_020d6f64) & 0x20) {
                if (func_0204c08c(M2C_FIELD((u8 *) temp_r4_2, void **, 4)) != 0) {
                    func_0204c0b0(temp_r4_2, 0, 3);
                } else if (func_0204c08c(M2C_FIELD((u8 *) temp_r4_2, void **, 8)) != 0) {
                    func_0204c0b0(temp_r4_2, 1, 4);
                }
            } else if (func_0204c0a8(data_020d6f64) & 0x40) {
                if (func_0204c08c(M2C_FIELD((u8 *) temp_r4_2, void **, 8)) != 0) {
                    func_0204c0b0(temp_r4_2, 1, 4);
                }
            } else if (func_0204c0a8(data_020d6f64) & 0x80) {
                if ((func_0204c08c(M2C_FIELD((u8 *) temp_r4_2, void **, 0)) != 0) ||
                    (func_0204c08c(M2C_FIELD((u8 *) temp_r4_2, void **, 4)) != 0)) {
                    func_0204c0b0(temp_r4_2, 2, 0xA);
                }
            } else if (func_0204c0a8(data_020d6f64) & 1) {
                if (func_0204c08c(M2C_FIELD((u8 *) temp_r4_2, void **, 0)) != 0) {
                    func_0204c0b0(temp_r4_2, 0, 3);
                } else if (func_0204c08c(M2C_FIELD((u8 *) temp_r4_2, void **, 4)) != 0) {
                    func_0204c0b0(temp_r4_2, 1, 4);
                } else if (func_0204c08c(M2C_FIELD((u8 *) temp_r4_2, void **, 8)) != 0) {
                    func_0204c0b0(temp_r4_2, 2, 0xA);
                }
            }
        }
    }
    temp_r5 = M2C_FIELD(arg0, void **, 0x6EC);
    var_r4  = 0;
    do {
        func_0204bcf4(((s32 *) ((u8 *) temp_r5 + 0x24))[var_r4]);
        var_r4 += 1;
    } while (var_r4 < 0x10);
    if (func_0204bce4() != 2) {
        return;
    }
    func_02082964(M2C_FIELD(temp_r5, void **, 0x68), 1);
    func_02082b14(M2C_FIELD(temp_r5, void **, 0x68), 0);
    func_0208284c(M2C_FIELD(temp_r5, void **, 0x68), 1);
    {
        s32 fv   = func_02049fd0(M2C_FIELD(temp_r5, s32 *, 0x6C));
        void *ob = M2C_FIELD(temp_r5, void **, 0x68);
        (*(void (**)(void *, s32))(*(u8 **) ob))(ob, fv);
    }
    func_02082b40(M2C_FIELD(temp_r5, void **, 0x68), 0xC0000000);
    func_02082ac8(M2C_FIELD(temp_r5, void **, 0x68), 0, 0x80);
    func_0208279c(M2C_FIELD(temp_r5, void **, 0x68), func_02049fc8(M2C_FIELD(temp_r5, s32 *, 0x64)));
}
