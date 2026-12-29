/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 kind;
    s8 step;
    u16 sound;
} Entry;

extern Entry data_021200b8[];

u8 func_020b6b5c(void);
void func_020b81b8(s32, s32, s32);
void func_020b81e4(s32, s32, s32);
void func_020b8210(s32, s32, s32, s32);

void func_02091bd0(s32 index, s32 arg1) {
    s32 sound;

    sound = data_021200b8[data_021200b8[index].step * (func_020b6b5c() != 0 ? 1 : 0) + index].sound;
    switch (data_021200b8[index].kind) {
        case 1:
            func_020b81b8(sound, arg1, 0);
            break;
        case 2:
            func_020b8210(5, sound, arg1, 0);
            break;
        default:
            func_020b81e4(sound, arg1, 0);
            break;
    }
}
