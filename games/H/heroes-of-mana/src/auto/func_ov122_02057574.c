/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    u32 flag : 1;
    u32 z : 1;
    u32 b : 8;
    u32 q : 6;
    u32 hi : 16;
    u32 w1;
} En;
typedef struct {
    En e[0x83];
    u8 p[5];
    volatile u8 base;
} Gs;
typedef struct {
    u8 pad[8];
    s32 v;
} Out;
typedef struct {
    u8 b[0x60];
} Big;
extern Gs data_ov122_02062cb0;
extern u8 data_ov122_020630b0[];
extern u8 data_ov122_020630bc[];
extern s32 data_ov122_02065604[];
extern Big data_ov122_02065a14[];
extern void func_ov122_02056e4c(s32);
extern void func_ov122_02055808(void);
extern void func_ov122_020538d4(s32, s32, s32, s32, s32, void *);
extern void func_ov122_02053a00(s32, s32, s32, s32, s32, void *);
extern void func_ov122_0205372c(s32, s32, s32, s32, s32, void *);
void func_ov122_02057574(s32 k, s32 r7flag) {
    s32 i = data_ov122_02062cb0.base + k;
    u32 x;
    u32 hi = data_ov122_02062cb0.e[i].hi;
    u32 b  = data_ov122_02062cb0.e[i].b;
    if (!data_ov122_02062cb0.e[i].flag) {
        return;
    }
    i %= 12;

    data_ov122_02065604[2] = i * 0x20 + 0x5ca;
    if (hi == data_ov122_020630b0[i] && b == data_ov122_020630bc[i]) {
        return;
    }
    func_ov122_02056e4c(i);
    if (r7flag) {
        func_ov122_02055808();
    }
    i                                                        = (data_ov122_02062cb0.base + k) % 12;
    data_ov122_02065604[2]                                   = i * 0x20 + 0x5ca;
    data_ov122_020630b0[i]                                   = hi;
    data_ov122_020630bc[(data_ov122_02062cb0.base + k) % 12] = b;
    switch (b) {
        case 1:
            func_ov122_020538d4(0, 0, hi, 0, 0, &data_ov122_02065a14[(data_ov122_02062cb0.base + k) % 12]);
            break;
        case 2:
            func_ov122_02053a00(0, 0, hi, 0, 0, &data_ov122_02065a14[(data_ov122_02062cb0.base + k) % 12]);
            break;
        case 3:
        case 4:
            func_ov122_0205372c(0, 0, 0x8d, 0, 0, &data_ov122_02065a14[(data_ov122_02062cb0.base + k) % 12]);
            break;
    }
}
