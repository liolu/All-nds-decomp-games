typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;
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
extern G data_ov120_020f41e0;
u8 FreeBattle_GetGradeFromScore(void);
s8 FreeBattle_GetMapGradeReward(u8, int);
u8 FreeBattle_GradeRecordStat(int, int, O *);
void FreeBattle_ComputeCurrentRank(int arg0) {
    int total = 0;
    u8 r;
    r                           = FreeBattle_GradeRecordStat(0, arg0, data_ov120_020f41e0.o);
    data_ov120_020f41e0.i->a[0] = r;
    total += data_ov120_020f41e0.i->a[0];
    r                           = FreeBattle_GradeRecordStat(1, arg0, data_ov120_020f41e0.o);
    data_ov120_020f41e0.i->a[1] = r;
    total += data_ov120_020f41e0.i->a[1];
    r                           = FreeBattle_GradeRecordStat(2, arg0, data_ov120_020f41e0.o);
    data_ov120_020f41e0.i->a[2] = r;
    total += data_ov120_020f41e0.i->a[2];
    r                           = FreeBattle_GradeRecordStat(3, arg0, data_ov120_020f41e0.o);
    data_ov120_020f41e0.i->a[3] = r;
    total += data_ov120_020f41e0.i->a[3];
    r                           = FreeBattle_GradeRecordStat(4, arg0, data_ov120_020f41e0.o);
    data_ov120_020f41e0.i->a[4] = r;
    total += data_ov120_020f41e0.i->a[4];
    r                           = FreeBattle_GradeRecordStat(5, arg0, data_ov120_020f41e0.o);
    data_ov120_020f41e0.i->a[5] = r;
    total += data_ov120_020f41e0.i->a[5];
    r                           = FreeBattle_GradeRecordStat(6, arg0, data_ov120_020f41e0.o);
    data_ov120_020f41e0.i->a[6] = r;
    total += data_ov120_020f41e0.i->a[6];
    data_ov120_020f41e0.i->c   = FreeBattle_GradeRecordStat(7, arg0, data_ov120_020f41e0.o);
    data_ov120_020f41e0.i->sum = total + data_ov120_020f41e0.i->c;
    data_ov120_020f41e0.i->b   = FreeBattle_GetGradeFromScore();
    data_ov120_020f41e0.o->v   = FreeBattle_GetMapGradeReward(data_ov120_020f41e0.i->b, arg0);
}
