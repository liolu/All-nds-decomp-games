#include "m2c.h"
typedef struct {
    u8 pad[0x1e0];
    u8 *p;
} S;
extern u16 data_021579ac;
extern u16 data_021579ae;
extern u16 data_021579b0;
extern u16 data_021579b2;
s32 func_020f7534(void);
s32 func_020f754c(void);
s32 func_020bbee4(s32);
void func_020bbf14(s32);
s32 func_020a0cec(s32);
void func_02127e84(void *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_02113dd0(S *self) {
    s32 kind = func_020f7534();
    s32 val  = func_020f754c();
    s32 i, id;
    if (*(s32 *) (self->p + 0x368) != 0) {
        return 0;
    }
    switch (kind) {
        case 0:
            if (val == data_021579ac && !func_020bbee4(0xF61)) {
                func_020bbf14(0xF61);
                func_02127e84(self->p + 8, 0x328, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
            break;
        case 1:
            if (val == data_021579ae && !func_020bbee4(0xF62)) {
                func_020bbf14(0xF62);
                func_02127e84(self->p + 8, 0x329, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
            break;
        case 2:
            if (val == data_021579b0 && !func_020bbee4(0xF63)) {
                func_020bbf14(0xF63);
                func_02127e84(self->p + 8, 0x32A, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
            break;
        case 3:
            if (val == data_021579b2 && !func_020bbee4(0xF64)) {
                func_020bbf14(0xF64);
                func_02127e84(self->p + 8, 0x32B, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
            break;
    }
    for (id = 0x32C, i = 0x64; i < 0x258; i += 0x64, id++) {
        if (val == i && !func_020a0cec(id)) {
            func_02127e84(self->p + 8, id, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
    }
    for (id = 0x331, i = 0x3E8; i < 0x1770; i += 0x3E8, id++) {
        if (val == i && !func_020a0cec(id)) {
            func_02127e84(self->p + 8, id, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
    }
    for (id = 0x336, i = 0x2710; i < 0x11170; i += 0x2710, id++) {
        if (val == i && !func_020a0cec(id)) {
            func_02127e84(self->p + 8, id, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
    }
    return 0;
}
