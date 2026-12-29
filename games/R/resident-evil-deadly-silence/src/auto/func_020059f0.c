/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 f0;
    u8 f1;
    u8 p2[6];
    s32 f8;
    s32 fc;
    void (*cb)(void *, u32, void *, u32);
    u8 b14;
    u8 p15;
    u16 h16;
    u16 h18;
    char names[16][0x29];
    char names2[16][0x29];
    u8 p53a[2];
    void *f53c;
    void *f540;
    u32 f544;
    void *f548;
    void *f54c;
    u8 p550[0x88F64 - 0x550];
    u8 b88f64[0xF200];
    u8 b98164[0x2000];
    u8 b9a164[0x2000];
    u8 b9c164[0x2000];
} Movie;
static inline void Clear(void *p, u32 n) {
    volatile u32 v = 0;
    func_021060a4(v, p, n);
}
static inline void ClearFast(void *p, u32 n) {
    u32 v = 0;
    func_021060e8(v, p, n);
}
typedef struct {
    s32 prio[3];
    void *stack[3];
    u32 size[3];
} Cfg;
typedef struct {
    s32 a[3];
    s32 fc;
    s32 b[4];
} Param;
void func_020e6418(void (*)(void), s32);
void func_020e5e68(void);
void func_020e63a0(s32, Cfg *);
void func_020dee00(void);
void func_020ed94c(Param *);
void func_02005ae4(void);
void func_020059f0(Movie *m) {
    Cfg c;
    Param p;
    Clear(m, 0x9E164);
    data_02137264 = m;
    func_020e6418(func_02005ae4, 0);
    func_020e5e68();
    c.prio[0]  = 0xC;
    c.prio[1]  = 0xE;
    c.prio[2]  = 0x18;
    c.stack[0] = ((Movie *) data_02137264)->b98164;
    c.size[0]  = 0x2000;
    c.stack[1] = ((Movie *) data_02137264)->b9a164;
    c.size[1]  = 0x2000;
    c.stack[2] = ((Movie *) data_02137264)->b9c164;
    c.size[2]  = 0x2000;
    func_020e63a0(2, &c);
    func_020dee00();
    p.fc = 0;
    func_020ed94c(&p);
}
