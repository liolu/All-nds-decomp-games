/* compiler: 2.0/sp1p5  */
/* func_02020680 from city-life-ds/src/auto/func_02020680.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef struct {
    s32 v;
    s32 pad;
} Ent;
typedef struct {
    u8 pad0[0x20];
    s32 f20;
    u8 pad1[4];
    s32 total;
    s32 count;
    void (*fn)(s32, s32, s32 *, s32, s32, s32);
    s32 f34;
    s32 pos;
    u8 pad2[12];
    s32 cnt;
    u8 idx[8];
} Strm;
extern Ent data_020ade14[];
extern s32 data_020addd4[];
extern s32 _u32_div_f(s32, s32);
void func_0201f638(Strm *s, s32 arg) {
    s32 q    = _u32_div_f(s->total, s->count);
    s32 base = q * s->pos;
    s32 i;
    for (i = 0; i < s->cnt; i++) {
        s32 t            = data_020ade14[s->idx[i]].v;
        data_020addd4[i] = t + base;
    }
    s->fn(arg, s->cnt, data_020addd4, q, s->f20, s->f34);
    s->pos++;
    if (s->pos >= s->count) {
        s->pos = 0;
    }
}
