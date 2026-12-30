#include "m2c.h"

typedef struct {
    u32 kind;
    u32 size;
    u32 paletteSize;
    u32 unk_0C;
    u8 data[4];
} Packed;

typedef struct {
    Packed *source;
    u8 *image;
    u8 *palette;
    u32 position;
    u32 written;
} Unpacker;

void func_01ff8f5c(u8 *dest, s32 value, u32 size);
void func_01ff9008(u8 *source, u8 *dest, u32 size);
void func_01ff9058(u8 *source, u8 *dest, u32 size);

s32 func_01ff9158(Unpacker *self, u32 limit) {
    Packed *source = self->source;
    u8 *data;
    u8 *output;
    u32 count;
    u8 *end;
    s32 code;
    u32 size;
    u8 *input;
    s32 done = 0;
    u32 paletteSize;
    u32 kind;

    kind        = source->kind;
    data        = source->data;
    size        = source->size;
    paletteSize = source->paletteSize;
    if (kind == 1) {
        if (self->position >= size) {
            func_01ff9058(data + size, self->palette, paletteSize);
            done = 1;
        } else {
            u8 *source = data + self->position;
            u8 *dest   = self->image + self->written;

            count = size - self->position;
            if (count >= limit) {
                count = limit;
            }
            func_01ff9058(source, dest, count);
            self->position += count;
            self->written += count;
            if (self->position >= size) {
                func_01ff9058(data + size, self->palette, paletteSize);
                done = 1;
            }
        }
    } else {
        count = self->position;
        if (count >= size) {
            func_01ff9058(data + size, self->palette, paletteSize);
            done = 1;
        } else {
            u32 left;

            input  = data + count;
            output = self->image + self->written;
            left   = size - count;
            end    = input;
            if (left > limit) {
                end += limit;
            } else {
                end += left;
            }
            while (input < end) {
                code = *input++;
                if (code & 0x80) {
                    output += code - 0x80;
                } else if (code & 0x40) {
                    s32 value = *input++;

                    code = (int) (code - 0x40);
                    func_01ff8f5c(output, value, code);
                    output += code;
                } else {
                    if ((u32) code < 8) {
                        func_01ff9008(input, output, code);
                    } else {
                        func_01ff9058(input, output, code);
                    }
                    input += code;
                    output += code;
                }
            }
            self->position = input - data;
            self->written  = output - self->image;
            if (self->position >= size) {
                func_01ff9058(data + size, self->palette, paletteSize);
                done = 1;
            }
        }
    }
    return done;
}
