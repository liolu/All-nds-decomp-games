#include "m2c.h"
typedef struct {
    u8 pad[0x1e0];
    u8 *p;
} S;
extern u16 data_02162484;
extern u16 data_02162486;
extern u16 data_02162488;
extern u16 data_0216248a;
s32 func_021024bc(void);
s32 func_021024d4(void);
s32 func_020c6dc0(s32);
void func_020c6df0(s32);
s32 func_020abbd0(s32);
void func_02132df0(void *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0211ed5c(S *self) {
    s32 kind = func_021024bc();
    s32 val  = func_021024d4();
    s32 i, id;
    if (*(s32 *) (self->p + 0x364) != 0) {
        return 0;
    }
    switch (kind) {
        case 0:
            if (val == data_02162484 && !func_020c6dc0(0xF61)) {
                func_020c6df0(0xF61);
                func_02132df0(self->p + 8, 0x328, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
            break;
        case 1:
            if (val == data_02162486 && !func_020c6dc0(0xF62)) {
                func_020c6df0(0xF62);
                func_02132df0(self->p + 8, 0x329, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
            break;
        case 2:
            if (val == data_02162488 && !func_020c6dc0(0xF63)) {
                func_020c6df0(0xF63);
                func_02132df0(self->p + 8, 0x32A, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
            break;
        case 3:
            if (val == data_0216248a && !func_020c6dc0(0xF64)) {
                func_020c6df0(0xF64);
                func_02132df0(self->p + 8, 0x32B, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
            break;
    }
    for (id = 0x32C, i = 0x64; i < 0x258; i += 0x64, id++) {
        if (val == i && !func_020abbd0(id)) {
            func_02132df0(self->p + 8, id, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
    }
    for (id = 0x331, i = 0x3E8; i < 0x1770; i += 0x3E8, id++) {
        if (val == i && !func_020abbd0(id)) {
            func_02132df0(self->p + 8, id, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
    }
    for (id = 0x336, i = 0x2710; i < 0x11170; i += 0x2710, id++) {
        if (val == i && !func_020abbd0(id)) {
            func_02132df0(self->p + 8, id, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
    }
    return 0;
}
