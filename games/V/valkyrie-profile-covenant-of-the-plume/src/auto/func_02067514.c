/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Input {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ u32 unk_04_0 : 4;
    u32 mode_a : 2;
    u32 mode_b : 2;
    u32 active : 1;
    u32 unk_04_9 : 23;
} Input;

typedef struct State {
    /* 0x00 */ u8 active;
    /* 0x01 */ u8 unk_01[7];
    /* 0x08 */ f32 rate;
    /* 0x0C */ u8 unk_0C[4];
    /* 0x10 */ s32 value_a;
    /* 0x14 */ u8 unk_14[0x24];
    /* 0x38 */ s32 value_b;
} State;

extern Input data_020b8c00;
extern State data_020bd6e8;
extern const u8 data_02094dfc[4];
extern const f32 data_02094e00[4];
extern u8 data_020bd72c[];
extern u8 data_020bd704[];
extern u8 data_020bd6ec[];
extern u8 data_020bd718[];

void func_0200580c(void *lock);
void func_02005890(void *lock);
void func_020295fc(void *self, s32 value);

void func_02067514(void) {
    s32 value;
    s32 other;
    s32 mode;
    f32 rate;

    value = data_02094dfc[data_020b8c00.mode_a];
    if (value != data_020bd6e8.value_a) {
        data_020bd6e8.value_a = value;
        func_0200580c(data_020bd72c);
        func_020295fc(data_020bd704, value);
        func_02005890(data_020bd72c);
    }
    mode  = data_020b8c00.mode_b;
    other = data_02094dfc[mode];
    if (other != data_020bd6e8.value_b) {
        data_020bd6e8.value_b = other;
        func_0200580c(data_020bd72c);
        func_020295fc(data_020bd6ec, other);
        func_020295fc(data_020bd718, other);
        func_02005890(data_020bd72c);
    }
    rate = data_02094e00[mode];
    if (rate != data_020bd6e8.rate) {
        data_020bd6e8.rate = rate;
    }
    data_020bd6e8.active = data_020b8c00.active ? 1 : 0;
}
