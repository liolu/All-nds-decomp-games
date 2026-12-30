/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 pad0[0x20];
    u16 flags;
} TexHeader;

void func_0207609c(TexHeader *);
void func_02075f88(TexHeader *);
void func_02075fd0(TexHeader *);
void func_020760ec(TexHeader *);
void func_02076928(void *, TexHeader *);
void func_020f3d0c(void *, TexHeader *);
void func_020f4304(TexHeader *, s32);
s32 func_020f430c(TexHeader *);
void func_020f4350(TexHeader *, s32, s32);
s32 func_020f4364(TexHeader *);
s32 func_020f4370(TexHeader *);
TexHeader *func_020f8758(void *);
void *func_020f8798(void *);
extern s32 (*data_021368cc)(s32, s32, s32);
extern s32 (*data_021368d4)(s32, s32, s32);
extern u8 data_02143cc0[];

static inline s32 AllocTexVram(s32 size, s32 is4x4, s32 opt) {
    return data_021368cc(size, is4x4, opt);
}

static inline s32 AllocPlttVram(s32 size, s32 is4Pltt, s32 opt) {
    return data_021368d4(size, is4Pltt, opt);
}

void func_020761b8(s32 *res) {
    TexHeader *tex = func_020f8758(res);
    s32 size;
    s32 texKey;
    s32 tex4x4Key;
    s32 plttKey;

    if (tex != 0) {
        size      = func_020f4370(tex);
        texKey    = size != 0 ? AllocTexVram(size, 0, 0) : 0;
        size      = func_020f4364(tex);
        tex4x4Key = size != 0 ? AllocTexVram(size, 1, 0) : 0;
        size      = func_020f430c(tex);
        plttKey   = size != 0 ? AllocPlttVram(size, tex->flags & 0x8000, 0) : 0;
        func_020f4350(tex, texKey, tex4x4Key);
        func_020f4304(tex, plttKey);
        if (data_02143cc0[0xE] != 0) {
            func_020760ec(tex);
            func_0207609c(tex);
            func_02076928(res, tex);
        } else {
            func_02075fd0(tex);
            func_02075f88(tex);
        }
        if (*res == 0x30444D42) {
            func_020f3d0c(func_020f8798(res), tex);
        }
    }
}
