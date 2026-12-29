/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s8 text[0x20];
    u16 id;
    u8 x;
    u8 y;
    u8 palette;
    u8 width;
    u8 unk26;
    u8 unk27_0 : 2;
    u8 unk27_2 : 2;
    u8 unk27_4 : 2;
    u8 unk27_6 : 2;
} Text;

typedef struct {
    u16 id;
    u8 x;
    u8 y;
    u8 palette;
    u8 width;
    u8 unk6;
    u8 unk7;
} TextInfo;

typedef struct {
    void *unk0;
    s16 width;
} Window;

void func_020857d4(Window *, u16, s8 *, s32);
void func_02085a6c(Window *, u8);
void func_02085a74(Window *, u8);
void func_02085a7c(Window *, u8);
void func_02085a84(Window *, u8);
void func_02085a8c(Window *, u8);

void func_0208eefc(Window *arg0, Text *arg1) {
    func_02085a8c(arg0, arg1->palette);
    func_02085a7c(arg0, arg1->unk27_0 & 0xFF);
    func_02085a74(arg0, arg1->unk27_2 << 2);
    func_02085a6c(arg0, arg1->unk27_4 << 4);
    func_02085a84(arg0, arg1->unk26);
    arg0->width = arg1->width;
    if (arg1->id == 0xFFFF) {
        func_020857d4(arg0, (arg1->x << 8) | arg1->y, arg1->text, 1);
    } else {
        func_020857d4(arg0, (arg1->x << 8) | arg1->y, (s8 *) (u32) arg1->id, 1);
    }
}
