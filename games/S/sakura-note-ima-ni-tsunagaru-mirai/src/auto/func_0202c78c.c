/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u16 x;
    u16 y;
} Line;

typedef struct {
    u8 pad0[0x1C];
    u8 buf[0x18];
    u16 start;
    u16 end;
    u16 amp;
    u16 freq;
    u16 mask;
    u16 base;
    s32 pos;
    s32 speed;
    s32 yofs;
    s32 unk_4C;
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
} Obj;

typedef struct {
    s32 unk_0;
    s32 unk_4;
} Glob;

void func_0202c26c();
void func_02053208();
void func_0202cc7c();
void func_0202c22c();
Line *func_0202c200();
void func_0202c28c();
extern s16 data_0208d014[];
extern Glob data_021c0648;
extern s32 data_021c1500;

void func_0202c78c(Obj *o) {
    s32 sx;
    s32 sy;
    u16 phase = 0;
    u16 count = 0;
    u16 ofsY = 0;
    u16 ofsX;
    u16 amp;
    u16 i;
    u32 start;
    u32 end;
    Line *lines;

    func_0202c26c(o->buf);
    while (data_021c0648.unk_4 != 6 && o->unk_4C == 0) {
        if (o->unk_54 != 0) {
            func_02053208(data_021c1500, &sx, &sy);
            ofsX = sx;
            ofsY = sy;
        } else if (o->pos != 0) {
            o->pos += o->speed;
            ofsX = o->base + (o->pos >> 12);
        } else {
            ofsX = o->base;
        }
        do {
            func_0202cc7c(o);
            func_0202c22c(o->buf);
        } while (data_021c0648.unk_4 == 2 && o->unk_50 == 0 && o->unk_4C == 0 && o->unk_58 == 0);
        lines = func_0202c200(o->buf);
        start = o->start;
        end = o->end;
        amp = 0;
        for (i = start; i < end; i++) {
            if (start != 0) {
                if (i & 1) {
                    amp++;
                }
                if (amp > o->amp) {
                    amp = o->amp;
                }
            } else {
                amp = o->amp;
            }
            lines[i].y = ofsX + (u16) (((s16) amp * data_0208d014[((u16) (o->freq * (phase + i)) >> 4) * 2 + 1]) >> 12);
            lines[i].x = o->yofs + ofsY;
        }
        count++;
        if (!(count & o->mask)) {
            phase++;
        }
    }
    func_0202c28c(o->buf);
}
