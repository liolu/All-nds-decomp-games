/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 handle;
    s32 id;
    s32 timer;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    u8 unk_18[8];
    s32 unk_20;
} Obj57b;

typedef struct {
    s32 unk_0;
    s32 unk_4;
} Glob57b;

s32 func_02040d20(void *p, s32 id);
void func_0205878c(s32 h, s32 a, s32 b, s32 c);
void func_020591d4(s32 h, s32 v);
void func_02057f78(s32 h);
void func_02057b04(s32 h, s32 v);
void func_02057c04(s32 h, s32 v);
void func_02057c2c(s32 h, s32 v);
s32 func_0202f7d8(void *p, s32 v);
void func_01ffebd8(s32 v);
void func_02044f10(void *p, s32 h);
extern Glob57b data_021c0648;
extern u8 data_021c0570[];
extern u8 data_021c0654[];

void func_02041684(Obj57b *arg0) {
    s32 t;

    for (;;) {
        t = arg0->timer--;
        if (t <= 0) {
            arg0->handle = func_02040d20(data_021c0570, arg0->id);
            if (arg0->handle != 0) {
                func_0205878c(arg0->handle, arg0->unk_0C, arg0->unk_10, 0);
                func_020591d4(arg0->handle, arg0->unk_14);
                func_02057f78(arg0->handle);
                func_02057b04(arg0->handle, 0);
                func_02057c04(arg0->handle, 0);
                func_02057c2c(arg0->handle, 0);
            }
            break;
        }
        if (data_021c0648.unk_4 == 6) {
            break;
        }
        func_01ffebd8(func_0202f7d8(data_021c0654, arg0->unk_20));
    }
    if (data_021c0648.unk_4 != 6) {
        return;
    }
    func_02044f10(&data_021c0648, arg0->handle);
}
