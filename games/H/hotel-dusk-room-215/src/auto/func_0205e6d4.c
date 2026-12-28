#include "m2c.h"

typedef struct File {
    u8 unk_00[0x110];
} File;

typedef struct Date {
    u32 year;
    u32 month;
    u32 day;
    u32 week;
} Date;

typedef struct Time {
    u32 hour;
    u32 minute;
    u32 second;
} Time;

typedef struct Hand {
    s32 x;
    s32 y;
    s16 image;
    s16 polygon;
    f32 angle;
    f32 width;
    f32 height;
} Hand;

typedef struct Clock {
    u8 pad_0[0x1A];
    char name[0x1C2];
    u8 camera[0x15C];
    Hand hands[3];
    Hand *current;
    s16 hour;
    s16 minute;
    s16 second;
    s16 unk_38A;
    u32 tick;
    s64 seconds;
    u8 stopped;
    u8 pad_399[1];
    s16 alpha;
    s16 state;
    u8 started;
    u8 clock;
} Clock;

void func_02005f34(void *, s32);
void func_020834ac(void *, s32);
void func_01ff9878(File *);
void func_01ff987c(File *);
s32 func_01ff9880(File *, void *, void *);
s32 func_01ff98f8(File *);
void func_020830d4(void *, s16, s16, const char *, s32, File *);
s32 func_02083378(void *, s16, s16);
void func_02088f64(void *, s32, s32, s32);
void func_02088fac(void *, s32, s32, s32, s32);
void func_02088fc4(void *, s32);
void func_02089134(void *, f32, f32, f32, f32, f32, f32);
u32 func_020d0408(const char *);
s32 func_020d1f48(const char *);
void func_020cab20(Date *, Time *, s64);
s64 func_020cad78(Date *, Time *);
u64 func_020c2e14(void);
void *__memcpy(void *, const void *, u32);
extern u8 data_020fd994[];
extern u8 data_020fe578[];
extern u8 data_020f4c48[];
extern u8 data_020f4c60[];
extern const char *data_020f4ad8[];
extern f32 data_021f4a00;
extern f32 data_020f4aac;

static inline void InitHand(Hand *hand, s32 image) {
    __builtin__clear(hand, sizeof(Hand));
    hand->x       = 0;
    hand->y       = -0x6AB;
    hand->width   = data_021f4a00;
    hand->height  = data_020f4aac;
    hand->image   = image;
    hand->polygon = 0x1F;
    hand->angle   = -1.0f;
}

s32 func_0205e6d4(Clock *self) {
    s32 i;

    switch (self->state) {
        case 0: {
            File file;

            func_02005f34(data_020fd994, 2);
            func_02005f34(data_020fd994, 1);
            func_020834ac(data_020fe578, 6);
            func_020834ac(data_020fe578, 7);
            func_020834ac(data_020fe578, 8);
            func_01ff9878(&file);
            func_01ff9880(&file, data_020f4c48, data_020f4c60);
            for (i = 0x28; i < 0x2C; i++) {
                func_020830d4(data_020fe578, 6, i, data_020f4ad8[i - 0x28], 0, &file);
            }
            func_01ff98f8(&file);
            func_01ff987c(&file);
            self->state++;
            break;
        }
        case 1:
            self->current = self->hands;
            self->unk_38A = 0;
            InitHand(&self->hands[0], 0x29);
            InitHand(&self->hands[1], 0x2A);
            InitHand(&self->hands[2], 0x2B);
            func_02088f64(self->camera, 0, 0, 0);
            func_02088fac(self->camera, 0, 0, 0xFF, 0xBF);
            func_02088fc4(self->camera, 0);
            func_02089134(self->camera, -1.3350785f, -1.0f, 1.3350785f, 1.0f, 0.2f, 5.0f);
            self->state++;
            break;
        case 2: {
            Date date;
            Time time;
            char text[8];
            s32 colon;
            const char *letter;
            int found;
            s32 pos;

            found  = 0;
            letter = self->name;
            if (self->clock != 0) {
                self->second = 0x37;
            } else {
                self->second = 0x3A;
            }
            self->hour   = 0;
            self->minute = 0;
            found        = 0;
            colon        = found;
            for (pos = colon; pos < func_020d0408(self->name); pos++, letter++) {
                switch (*letter) {
                    case 'A':
                    case 'P':
                        if (found == 0) {
                            __memcpy(text, &letter[2], 2);
                            text[2]    = '\n';
                            self->hour = func_020d1f48((char *) text);
                        }
                        break;
                    case ':':
                        __memcpy(text, &letter[1], 2);
                        text[2]      = '\n';
                        self->minute = func_020d1f48((char *) text) - 1;
                        if (self->minute < 0) {
                            self->minute = 59;
                            self->hour--;
                            if (self->hour < 0) {
                                self->hour = 11;
                            }
                        }
                        colon = 1;
                        break;
                    default:
                        if (found == 0 || colon == 0) {
                            s32 digit = *letter - '0';

                            if (digit >= 0 && digit <= 9) {
                                self->hour *= 10;
                                self->hour += *letter - '0';
                                found      = 1;
                                self->hour = self->hour % 12;
                            }
                        }
                        break;
                }
            }
            self->hands[0].angle += 0.16666667f * (f32) self->hour;
            self->hands[1].angle += 0.033333335f * (f32) self->minute;
            self->hands[0].angle += 0.027777778f * (f32) (self->minute / 10);
            self->hands[2].angle += 0.033333335f * (f32) self->second;
            self->seconds = 0;
            func_020cab20(&date, &time, self->seconds);
            time.hour     = self->hour;
            time.minute   = self->minute;
            time.second   = self->second;
            self->seconds = func_020cad78(&date, &time);
            self->started = 0;
            self->tick    = (func_020c2e14() << 6) / 0x1FF6210;
            self->alpha   = 1;
            self->stopped = 0;
            self->state++;
            break;
        }
        case 3:
            for (i = 0x28; i < 0x2C; i++) {
                if (func_02083378(data_020fe578, 6, i) == 0) {
                    return 0;
                }
            }
            self->state = 0;
            return 1;
    }
    return 0;
}
