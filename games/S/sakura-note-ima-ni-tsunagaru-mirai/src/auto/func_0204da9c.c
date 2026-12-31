/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { u32 year; s32 month; s32 day; s32 week; } Date;
typedef struct { s32 hour; s32 minute; s32 second; } Time;

void func_0202f650(s32);
s32 func_020151d0(Date *, Time *, void *, s32 *);
void func_01ffebd8(s32);
s32 func_0202abf8(void *, s32);
void func_0202ae80(void *, s32);
extern struct { u8 pad[0x84]; s32 unk84; } data_021c0648;
extern void func_0204da94(void);

static inline u32 DateSec(const Date *d) { s32 md = d->day * 86400 + d->month * 2592000; return (d->year - 5) * 31536000 + md; }
static inline s32 TimeSec(const Time *t) { return t->hour * 3600 + (t->minute * 60 + t->second); }

s32 func_0204da9c(void *arg0) {
    s32 value;
    Date date;
    Time time;
    volatile s32 flag;

    func_0202f650(data_021c0648.unk84);
    flag = 7;
    while (func_020151d0(&date, &time, func_0204da94, (s32 *) &flag) != 0) {
        func_01ffebd8(data_021c0648.unk84);
    }
    while (flag != 0) {
        func_01ffebd8(data_021c0648.unk84);
    }
    if (date.year < 5) {
        date.year = 5;
    }
    switch (func_0202abf8(arg0, 0)) {
    case 0:
        value = TimeSec(&time) + DateSec(&date);
        break;
    case 1:
        value = DateSec(&date);
        break;
    case 2:
        value = TimeSec(&time);
        break;
    }
    func_0202ae80(arg0, value);
    return 1;
}
