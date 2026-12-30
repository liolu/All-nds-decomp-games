/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 year;
    u32 month;
    u32 day;
    s32 week;
} Date;

typedef struct {
    s32 hour;
    u32 minute;
    s32 second;
} Time;

typedef struct {
    u16 calibration[4];
} TouchParam;

typedef struct {
    u8 multiboot;
    u8 pad1[8];
    u8 unk9;
    u8 padA[0x102];
} Manager;

typedef struct {
    u64 state;
    u64 multiplier;
    u64 increment;
} Random;

extern Manager data_0213b2b4;
extern Random data_027e0064;
/* fixed OS shared work, not in symbols.txt */

void func_02004f54(void);
void func_02004fb4(void);
void func_02005ac4(void);
void func_0200f884(void);
void func_0200fa98(void);
void func_0200fae8(void);
void func_0200fc54(void);
void func_020137d0(void);
void func_0206fd84(void);
void func_02070460(void);
void func_0207833c(void);
void func_020784b4(void);
void func_020b8560(void);
void func_020d94b0(void);
void func_020ff12c(void);
void func_020ff130(s32);
void func_020ff1bc(volatile u16 *, s32);  // volatile: the argument is a brightness register, 0x0400006C / 0x0400106C
void func_020ff2c4(void);
void func_020ff33c(void);
void func_0210472c(void);
void func_02104fa8(void);
void func_02105334(void);
void func_02105714(s32 *);
void func_021060a4(s32, void *, s32);
void func_02109ff8(TouchParam *);
void func_0210a078(void);
void func_0210ad94(s32);
void func_0210bf0c(Date *, Time *);
void func_0210bfe0(void);

static inline void Clear(void *dst, s32 size) {
    volatile s32 zero = 0;

    func_021060a4(zero, dst, size);
}

static inline u16 ReadKeys(void) {
    return (*(volatile u16 *) 0x04000130 | *(volatile u16 *) 0x027FFFA8) ^ 0x2FFF;
}

static inline void InitRandom(Random *random, u32 seed) {
    random->state      = seed;
    random->multiplier = 0x5D588B656C078965ULL;
    random->increment  = 0x269EC3;
}

void func_0207859c(void) {
    TouchParam touch;
    s32 frame[2];
    Date date;
    Time time;
    u32 seed;

    func_0210472c();
    func_020ff12c();
    func_02104fa8();
    func_02105334();
    Clear(&data_0213b2b4, sizeof(Manager));
    data_0213b2b4.multiboot = *(s32 *) 0x027FFC20 == 0x42484453 ? 1 : 0;
    if (data_0213b2b4.multiboot == 0) {
        data_0213b2b4.unk9 = 1;
    }
    func_020ff33c();
    func_020ff130(2);
    func_020ff2c4();
    *(volatile u32 *) 0x04001000 &= ~0x10000;
    func_020ff1bc((volatile u16 *) 0x0400006C, 0x10);
    func_020ff1bc((volatile u16 *) 0x0400106C, 0x10);
    func_0200fc54();
    func_02070460();
    func_020b8560();
    func_02005ac4();
    func_02004fb4();
    func_020784b4();
    func_0200fae8();
    func_0200fa98();
    func_0210bfe0();
    *(volatile u16 *) 0x04000304 = (*(volatile u16 *) 0x04000304 & ~0x20E) | 0x20E;
    func_0210ad94(1);
    func_0206fd84();
    func_020137d0();
    func_0207833c();
    func_0200f884();
    func_0210a078();
    func_02109ff8(&touch);

    (void) ReadKeys();
    func_02004f54();
    func_020d94b0();
    func_0210bf0c(&date, &time);
    func_02105714(frame);
    seed = time.second + time.minute * 60 + time.hour * 3600 + date.day + date.month + date.year + frame[0];
    InitRandom(&data_027e0064, seed);
}
