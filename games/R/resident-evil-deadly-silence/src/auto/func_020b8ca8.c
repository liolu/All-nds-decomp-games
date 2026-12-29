/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s8 *data_0212f1a0[];

typedef struct Line {
    u32 pos;
    u16 text;
    u8 row;
    u8 unk_07;
} Line;

typedef struct Work {
    u8 unk_00[0x26];
    u16 speed;
    u8 unk_28[0x24];
    Line *lines;
} Work;

extern Work data_0213b890;
void func_020b8ae8(s32 bg, u8 row, u8 count);
void func_020b8b7c(s32 bg, s32 x, u8 y, s8 *text, u16 id, u8 width);

s32 func_020b8ca8(s32 bg) {
    Line *line;
    u32 row;
    s32 done;

    line = &data_0213b890.lines[bg];
    done = 0;

    if (data_0212f1a0[line->text] != 0) {
        u32 y = (s32) line->pos >> 8;

        if (y > 0xC0) {
            row = ((y + 0xC0) >> 4) & 15;

            if (row != line->row) {
                func_020b8ae8(bg, row * 2, 4);
                if (*data_0212f1a0[line->text] != 0) {
                    func_020b8b7c(bg, 1, row * 2, data_0212f1a0[line->text], (row << 6) + 1, 30);
                }
                line->text++;
                line->row = row;
            }
        }
        line->pos += data_0213b890.speed;
    } else {
        done = 1;
    }
    return done;
}
