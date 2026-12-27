/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Size {
    s32 width;
    s32 height;
} Size;

/* Text window (constructor func_ov007_020bee4c). */
typedef struct TextWindow {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ void *font;
    /* 0x08 */ s32 spaceX;
    /* 0x0C */ s32 spaceY;
} TextWindow;

/* Subtitles of a movie, faded in and out with the blend register. */
typedef struct Subtitles {
    /* 0x000 */ s32 unk_000;
    /* 0x004 */ u16 state;
    /* 0x006 */ s16 alpha;
    /* 0x008 */ s32 timer;
    /* 0x00C */ u32 time;
    /* 0x010 */ s32 layout;
    /* 0x014 */ u32 startTime;
    /* 0x018 */ s32 duration;
    /* 0x01C */ u8 lineCount;
    /* 0x020 */ u32 *endTime;
    /* 0x024 */ u8 *cursor;
    /* 0x028 */ void *script;
    /* 0x02C */ u16 text[0x100];
    /* 0x22C */ void *fonts[6];
    /* 0x244 */ TextWindow *window;
    /* 0x248 */ s32 unk_248;
    /* 0x24C */ u8 finished;
} Subtitles;

extern const char data_ov007_020cee84[];

s32 func_020101f4(const void *a, const void *b, u32 size);
void func_02010194(u16 *dst, const u8 *src, u32 size);
Size func_02026b48(void *font, s32 spaceX, s32 spaceY, u16 *text);
void func_ov007_020bf178(TextWindow *window, void *font);
void func_ov007_020bf0ac(TextWindow *window, u16 *text, s32 left, s32 top, u8 right, u8 bottom, s32 align);
void func_ov007_020beed4(TextWindow *window, u16 *text, s32 x, s32 y, s32 align);

static inline u8 ReadByte(Subtitles *self) {
    return *self->cursor++;
}

static inline u32 ReadWord(Subtitles *self) {
    u32 b0 = ReadByte(self);
    u32 b1 = ReadByte(self);
    u32 b2 = ReadByte(self);
    u32 b3 = ReadByte(self);

    return b0 | (((b3 << 24) | (b2 << 16)) | (b1 << 8));
}

static inline void ReadText(Subtitles *self, u16 *text, u8 length) {
    func_02010194(text, self->cursor, length);
    self->text[length] = 0;
    self->cursor       = self->cursor + length + 1;
}

static inline void SetScroll(s32 x, s32 y) {
    *(volatile u32 *) 0x04001014 = (x & 0x1FF) | ((y << 16) & 0x1FF0000);
}

static inline s32 GetHeight(TextWindow *window, u16 *text) {
    return func_02026b48(window->font, window->spaceX, window->spaceY, text).height;
}

static inline s32 DrawLine(Subtitles *self, u16 *text, u8 font, s32 y, u8 align) {
    func_ov007_020bf178(self->window, self->fonts[font]);
    func_ov007_020bf0ac(self->window, text, 24, y, 232, y + 16, align);
    func_ov007_020beed4(self->window, text, 0, 0, 3);
    y += GetHeight(self->window, text);
    return y;
}

/* Reads the next command of the script; returns 1 when a text is ready. */
s32 func_ov007_020bfa74(Subtitles *self) {
    u8 left;
    s32 length;
    s32 result;
    s32 spacing;
    u8 j;
    s32 align;
    s32 length1;
    u8 i;
    s32 spacing1;
    s32 spacing0;
    u8 *command;
    u16 *line1;
    u16 *text;
    u8 top;
    u8 y;
    s32 font;
    u8 k;
    u16 *line;
    s32 length0;

    result = 0;

    if (self->time < self->startTime) {
        return result;
    }
    command = self->cursor;
    if (func_020101f4(command, data_ov007_020cee84, 3) == 0) {
        self->state = 5;
        return result;
    }
    self->cursor++;
    switch (*command) {
        case 'h':
            self->layout    = ReadByte(self);
            self->duration  = ReadWord(self);
            self->lineCount = ReadByte(self);
            self->startTime = ReadWord(self);
            result          = 0;
            break;
        case 't': {
            align   = ReadByte(self);
            font    = ReadByte(self);
            spacing = ReadByte(self);
            length  = ReadByte(self);

            ReadText(self, self->text, length);
            text = self->text;
            func_ov007_020bf178(self->window, self->fonts[font]);
            func_ov007_020bf0ac(self->window, text, 24, 0, 232, 16, align);
            func_ov007_020beed4(self->window, text, 0, 0, 3);
            y = GetHeight(self->window, text);
            switch (self->layout) {
                case 0: {
                    i = 0;

                    if (i < self->lineCount) {
                        line = self->text;

                        for (; i < self->lineCount; i++) {
                            align    = ReadByte(self);
                            font     = ReadByte(self);
                            spacing0 = ReadByte(self);
                            length0  = ReadByte(self);

                            ReadText(self, line, length0);
                            y += spacing0;
                            y = DrawLine(self, line, font, y, align);
                        }
                    }
                    break;
                }
                case 1: {
                    j = 0;

                    if (j < self->lineCount) {
                        line1 = self->text;

                        for (; j < self->lineCount; j++) {
                            align    = ReadByte(self);
                            font     = ReadByte(self);
                            spacing1 = ReadByte(self);
                            length1  = ReadByte(self);

                            ReadText(self, line1, length1);
                            y += spacing1;
                            y = DrawLine(self, line1, font, y, align);
                        }
                    }
                    break;
                }
                case 2: {

                    for (k = 0; k < self->lineCount; k++) {
                        align   = ReadByte(self);
                        font    = ReadByte(self);
                        spacing = ReadByte(self);
                        length  = ReadByte(self);

                        ReadText(self, self->text, length);
                        top  = y + (k / 2) * 10;
                        left = k % 2 == 0 ? 24 : 128;
                        y    = top + 10;
                        func_ov007_020bf178(self->window, self->fonts[font]);
                        func_ov007_020bf0ac(self->window, self->text, left, top, left + 104, y, align);
                        func_ov007_020beed4(self->window, self->text, 0, 0, 3);
                    }
                    break;
                }
            }
            SetScroll(0, -((192 - y) / 2));
            self->timer = self->duration;
            result      = 1;
            break;
        }
        case 'g':
            result = 1;
            break;
    }
    return result;
}
