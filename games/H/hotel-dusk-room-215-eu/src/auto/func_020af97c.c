#include "m2c.h"

typedef struct {
    s16 unk_0;
    s16 y;
    s16 x;
    s16 width;
    s16 lineCount;
    s16 lineTime;
    s16 unk_C[2];
    u8 lineEnds[8];
    u8 unk_18[8];
} Text;

typedef struct {
    void *vtable;
    s16 state;
    s16 timer;
    u8 camera[1];
} Scene;

void func_02085af4();
void func_02086568(void *, s32, s16, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_0208ae08(void *);
extern u8 data_02101a58[];

void func_020af97c(Scene *self, s32 count, Text *text, s32 upper) {
    s32 layer = 7;
    s32 end;
    s16 lines;
    s32 top;
    s16 j;
    int height;
    s32 i;

    if (upper != 0) {
        layer = 6;
    }
    func_0208ae08(self->camera);
    for (i = 0; i < count; i = (s16) (i + 1)) {
        lines = self->timer / text->lineTime;
        if (lines > text->lineCount) {
            lines = text->lineCount;
        }
        for (j = 0; j < lines; j++) {
            top    = j == 0 ? 0 : text->lineEnds[j - 1];
            height = text->lineEnds[j] - top;
            func_02086568(data_02101a58, layer, i, text->y + top, text->x, height, text->width, top, 0, height, text->width,
                          0x2000, 0x1F, text->unk_0, 0x7FFF, 0, -1);
        }
        text++;
    }
    func_02085af4(data_02101a58, 1, 1, 0x219A, 0x1F, 10, 0x7FFF, 0);
}
