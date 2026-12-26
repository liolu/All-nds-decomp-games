/* compiler: 1.2/sp2p3 */
/* near start: 3 diffs with profile "1.2/sp2p3" */
#include "m2c.h"

typedef struct {
    s32 active;
    u8 pad[6];
    u16 stamp;
} Ent12;

typedef struct {
    u8 pad[4];
    u16 active;
    u8 pad2[0x2c - 6];
    s32 stamp;
    u8 pad3[4];
    void *arg;
} Ent38;

typedef struct {
    s32 thread;
    s32 phase;
    u8 kind;
    u8 pad[7];
    s32 stamp;
    u8 pad2[4];
    u16 a;
    u16 b;
    s32 c;
    s32 d;
} Req;

typedef struct Thread Thread;
struct Thread {
    u8 pad[0x68];
    Thread *next;
    u8 pad2[0xA4 - 0x6C];
    Req *req;
};

typedef struct {
    u8 pad[8];
    Thread *first;
} ThreadInfo;

extern s32 data_ov123_020da6f4;
extern u8 data_ov123_020da7d4[];
extern u8 data_ov123_020dab9c[];
extern u8 data_ov123_020daa1c[];
extern s32 data_ov123_020da6bc;
extern s32 data_ov123_020da6c0;
extern s32 data_ov123_020da6dc;
extern s32 (*data_ov123_020da6f8)(void);
extern void (*data_ov123_020da6f0)(void *);
extern void (*data_ov123_020da6ec)(void);
extern Ent12 data_ov123_020da774[8];
extern Ent38 data_ov123_020dad1c[8];
extern ThreadInfo OSi_ThreadInfo;

typedef struct {
    u8 pad[0x3C];
    s32 a;
    s32 b;
    u8 pad2[4];
    s32 c;
    s32 d;
} Cfg;

void MI_CpuFill8(void *, s32, s32);
void func_ov123_02069288(void);
u64 func_0200fdf8(void);
void func_0200ddf8(s32);
void func_ov123_020684d8(void);
s32 func_ov123_020678f8(void);
s32 func_ov123_020677d0(s32 *, s32);
void func_ov123_0206c6f8(s32);
void func_ov123_0206b998(s32);
void func_ov123_02067760(void);
void func_ov123_02069270(void);
void func_ov123_0206fe70(u32);
void OS_WakeupThreadDirect(s32);

void func_ov123_020680e0(void) {
    s32 state;
    s32 timer;
    s32 first;
    s32 cnt;
    u32 now;
    s32 i;
    Thread *th;
    Req *r;

    data_ov123_020da6f4 = 0;
    MI_CpuFill8(data_ov123_020da7d4, 0, 0x64);
    ((Cfg *) data_ov123_020da7d4)->a = 0x180;
    ((Cfg *) data_ov123_020da7d4)->b = (s32) data_ov123_020dab9c;
    ((Cfg *) data_ov123_020da7d4)->c = 0x180;
    ((Cfg *) data_ov123_020da7d4)->d = (s32) data_ov123_020daa1c;
    func_ov123_02069288();
    cnt                 = 1;
    timer               = 1;
    first               = 1;
    data_ov123_020da6bc = 1;
    state               = 0;
    for (;;) {
        func_0200ddf8(1000);
        if (data_ov123_020da6f4 != 0) {
            break;
        }
        now = (u32) (func_0200fdf8() >> 16);
        if (data_ov123_020da6f8() != 0) {
            if (--cnt == 0) {
                if ((data_ov123_020da6c0 & 1) != 0) {
                    if (state == 0) {
                        func_ov123_020684d8();
                        state = 1;
                    }
                } else {
                    switch (state) {
                        case 0:
                            if (first != 0) {
                                data_ov123_020da6bc = 2;
                                first               = 0;
                            }
                            if (func_ov123_020678f8() == 0 || func_ov123_020677d0(&cnt, 0) == 0) {
                                func_ov123_020684d8();
                                state = 3;
                            } else {
                                state = 1;
                            }
                            break;
                        case 1:
                            if (func_ov123_020677d0(&cnt, 1) == 0) {
                                if ((u32) cnt < 0x3C) {
                                    state = 2;
                                }
                            }
                            break;
                        case 2:
                            if (func_ov123_020677d0(&cnt, 2) != 0) {
                                state = 1;
                            } else if ((u32) cnt < 0x3C) {
                                func_ov123_0206c6f8(3);
                                state = 0;
                                cnt   = 1;
                                timer = 1;
                            }
                            break;
                        case 3:
                            break;
                    }
                }
            }
        } else {
            func_ov123_0206c6f8(1);
            state = 0;
            cnt   = 1;
            timer = 1;
        }
        for (i = 0; i < 8; i++) {
            if (data_ov123_020da774[i].active != 0) {
                if ((s16) (now - data_ov123_020da774[i].stamp) > 0x3BD) {
                    data_ov123_020da774[i].active = 0;
                }
            }
        }
        if (data_ov123_020da6dc != 0) {
            if (--timer == 0) {
                func_ov123_0206b998(data_ov123_020da6dc);
                timer = 0x69;
            }
        }
        for (th = OSi_ThreadInfo.first; th != 0; th = th->next) {
            r = th->req;
            if (r != 0 && r->thread != 0) {
                if (r->kind == 3 && (s32) (now - r->stamp) > 0x27) {
                    r->kind = 1;
                    r->a    = r->b;
                    r->c    = r->d;
                } else if (r->kind == 2 && (s32) (now - r->stamp) > 0x27) {
                    if (r->phase == 1) {
                        r->kind  = 0;
                        r->phase = 0;
                        OS_WakeupThreadDirect(r->thread);
                    }
                }
            }
        }
        for (i = 0; i < 8; i++) {
            if (data_ov123_020dad1c[i].active != 0) {
                if ((s32) (now - data_ov123_020dad1c[i].stamp) > 0xEF) {
                    data_ov123_020da6f0(data_ov123_020dad1c[i].arg);
                    data_ov123_020dad1c[i].active = 0;
                }
            }
        }
        func_ov123_0206fe70(now);
        if (data_ov123_020da6ec != 0) {
            data_ov123_020da6ec();
        }
    }
    if ((data_ov123_020da6c0 & 1) == 0 && state != 3) {
        func_ov123_02067760();
    }
    func_ov123_02069270();
}
