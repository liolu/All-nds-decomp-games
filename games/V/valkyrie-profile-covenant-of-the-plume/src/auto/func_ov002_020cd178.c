/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020cd0b0();
void func_ov002_020e866c();
void func_ov002_020df4f4();

typedef struct {
    u8 unk_00[0x66];
    u16 flags;
    u8 unk_68[0xAA];
    u8 kind;
} Target;

typedef struct {
    u8 unk_00[8];
    Target *target;
    u8 unk_0C[4];
    u8 *data;
    u8 unk_14[0x28];
    s32 value;
    u8 unk_40[0x40];
} Entry;

void func_ov002_020cd178(void *arg0) {
    s32 state = M2C_FIELD(arg0, s32 *, 0x100);

    if (state >= 2) {
        u8 count = M2C_FIELD(arg0, u8 *, 0xBFB);
        u8 m     = count % 5;

        if (m == 0) {
            Entry *e = (Entry *) ((u8 *) arg0 + 0x514);
            s32 i;

            for (i = 0; i < M2C_FIELD(arg0, u8 *, 0x26E); i++) {
                if (e[i].data != 0) {
                    if (e[i].target->kind == 2 && (e[i].target->flags & 1)) {
                        e[i].value = M2C_FIELD(e[i].data, s32 *, 0x128);
                    }
                }
            }
        } else if (m == 1) {
            func_ov002_020cd0b0(arg0);
        } else if (state != 5 && state != 0xC) {
            func_ov002_020e866c(M2C_FIELD(arg0, s32 *, 0x44), (u16) (count % 4));
        }
        M2C_FIELD(arg0, u8 *, 0xBFB)++;
    }
    if (M2C_FIELD(arg0, s32 *, 0x100) != 4) {
        func_ov002_020df4f4(M2C_FIELD(arg0, s32 *, 0x50));
    }
    if (M2C_FIELD(arg0, s32 *, 0x100) == 5) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0xBED) == 0 && M2C_FIELD(arg0, u8 *, 0xB1D) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0xBEB) != 0) {
            if (--M2C_FIELD(arg0, u8 *, 0xBEB) == 0) {
                M2C_FIELD(arg0, u16 *, 0x268) = 0;
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0x100) == 4) {
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0xBEC) != 0) {
            M2C_FIELD(arg0, u8 *, 0xBEC)--;
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0x26C) == 0) {
            return;
        }
        M2C_FIELD(arg0, u8 *, 0x26C)--;
        M2C_FIELD(arg0, u8 *, 0xBEC) = 2;
    }
}
