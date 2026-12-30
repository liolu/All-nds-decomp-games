#include "m2c.h"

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

typedef struct Clock {
    u8 pad_0[0xE];
    s16 page;
    u8 pad_10[0x334];
    f32 hourAngle;
    u8 pad_348[0x14];
    f32 minuteAngle;
    u8 pad_360[0x14];
    f32 secondAngle;
    u8 pad_378[0xC];
    s16 hour;
    s16 minute;
    s16 second;
    u8 pad_38A[2];
    u32 tick;
    s64 seconds;
    u8 stopped;
    u8 pad_399[1];
    s16 alpha;
    u8 pad_39C[2];
    u8 started;
} Clock;

u64 func_020c3100(void);
void func_0200a048();
void func_020cae0c(Date *date, Time *time, s64 seconds);
extern u8 data_020fe160[];

void func_0205f2e0(Clock *self) {
    u32 last = self->tick;
    Date date;
    Time time;

    self->tick = (func_020c3100() << 6) / 0x1FF6210;
    if (last != self->tick) {
        if (self->started == 0) {
            self->started = 1;
        } else {
            func_0200a048(data_020fe160, 0, 0x43);
            self->seconds++;
        }
    }
    func_020cae0c(&date, &time, self->seconds);
    self->hour   = time.hour % 12;
    self->minute = time.minute;
    self->second = time.second;
    if (self->second == 0) {
        self->stopped = 1;
    }
    self->hourAngle   = (f32) (-1.0 + 0.16666667f * (f32) self->hour);
    self->minuteAngle = (f32) (-1.0 + 0.033333335f * (f32) self->minute);
    self->hourAngle += 0.027777778f * (f32) (self->minute / 10);
    self->secondAngle = (f32) (-1.0 + 0.033333335f * (f32) self->second);
    if (self->stopped == 0 && self->alpha < 30) {
        self->alpha++;
    }
    if (self->page > 4 && self->alpha > 1) {
        self->alpha--;
    }
}
