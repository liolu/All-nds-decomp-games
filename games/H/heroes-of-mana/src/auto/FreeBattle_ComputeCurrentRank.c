typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef struct I {
    u8 a[7];
    u8 b;
    u8 c;
    u8 pad;
    s16 sum;
} I;
typedef struct O {
    u8 pad[8];
    s8 v;
} O;
typedef struct G {
    I *i;
    int unk;
    O *o;
} G;
extern G data_ov120_020f4200;
u8 FreeBattle_GetOverallRank(void);
s8 FreeBattle_GetRankReward(u8, int);
u8 FreeBattle_ComputeCategoryRank(int, int, O *);
void FreeBattle_ComputeCurrentRank(int arg0) {
    int total = 0;
    u8 r;
    r                           = FreeBattle_ComputeCategoryRank(0, arg0, data_ov120_020f4200.o);
    data_ov120_020f4200.i->a[0] = r;
    total += data_ov120_020f4200.i->a[0];
    r                           = FreeBattle_ComputeCategoryRank(1, arg0, data_ov120_020f4200.o);
    data_ov120_020f4200.i->a[1] = r;
    total += data_ov120_020f4200.i->a[1];
    r                           = FreeBattle_ComputeCategoryRank(2, arg0, data_ov120_020f4200.o);
    data_ov120_020f4200.i->a[2] = r;
    total += data_ov120_020f4200.i->a[2];
    r                           = FreeBattle_ComputeCategoryRank(3, arg0, data_ov120_020f4200.o);
    data_ov120_020f4200.i->a[3] = r;
    total += data_ov120_020f4200.i->a[3];
    r                           = FreeBattle_ComputeCategoryRank(4, arg0, data_ov120_020f4200.o);
    data_ov120_020f4200.i->a[4] = r;
    total += data_ov120_020f4200.i->a[4];
    r                           = FreeBattle_ComputeCategoryRank(5, arg0, data_ov120_020f4200.o);
    data_ov120_020f4200.i->a[5] = r;
    total += data_ov120_020f4200.i->a[5];
    r                           = FreeBattle_ComputeCategoryRank(6, arg0, data_ov120_020f4200.o);
    data_ov120_020f4200.i->a[6] = r;
    total += data_ov120_020f4200.i->a[6];
    data_ov120_020f4200.i->c   = FreeBattle_ComputeCategoryRank(7, arg0, data_ov120_020f4200.o);
    data_ov120_020f4200.i->sum = total + data_ov120_020f4200.i->c;
    data_ov120_020f4200.i->b   = FreeBattle_GetOverallRank();
    data_ov120_020f4200.o->v   = FreeBattle_GetRankReward(data_ov120_020f4200.i->b, arg0);
}
