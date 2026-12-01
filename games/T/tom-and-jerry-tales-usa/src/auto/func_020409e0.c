typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

typedef struct {
    s32 w[25];
} Big;

typedef struct {
    void *a;
    void *b;
    s32 c;
} Tri;

void func_02040d34(void *, s32, s32);
void func_02041590(Tri *);
Tri *func_020415e8(void);
void func_02041618(void);
void func_0204162c(s32, s32, s32);
s32 func_02041c0c(s32, s32, s32);
void sprintf(void *, void *, ...);
s32 strcmp(void *, void *);
s32 strstr(s32, void *);
extern s32 data_0206dba0;
extern u8 data_0206dbbc;
extern u8 data_0206dbd4;
extern u8 data_0206dbf0;
extern u8 data_0206dc1c;
extern u8 data_0206dc20;
extern u8 data_0206dc28;
extern u8 data_0206dc30;
extern u8 data_0206dc38;
extern Tri data_021a7214;
extern u32 data_021a7204[];
extern Big data_021a7220;
extern Tri data_021a7224;

void func_020409e0(s32 arg0, s32 arg1, s32 arg2) {
    Big saveB;
    Tri cur;
    Tri saveT;
    u8 buf[0x40];

    saveB                        = data_021a7220;
    saveT                        = (*(Tri *) &data_021a7204[4]);
    (*(Tri *) &data_021a7204[4]) = data_021a7224;
    if (strcmp(data_021a7214.b, &data_0206dbbc) == 0) {
        data_021a7214.a = &data_0206dc1c;
        data_021a7214.b = &data_0206dbf0;
        data_021a7214.c = 0;
        cur             = *func_020415e8();
    } else {
        cur.a = (void *) arg0;
        cur.b = &data_0206dbd4;
        cur.c = func_02041c0c(arg0, arg1, arg2);
    }
    func_02041618();
    func_02041590(&cur);
    if (strstr(arg0, &data_0206dc28) != 0 || strstr(arg0, &data_0206dc30) != 0) {
        sprintf(buf, &data_0206dc38, data_0206dba0, arg0);
    } else {
        sprintf(buf, &data_0206dc20, data_0206dba0, arg0, &data_0206dc28);
    }
    func_02040d34(buf, arg1, arg2);
    func_0204162c(0, arg1, arg2);
    data_021a7220                = saveB;
    (*(Tri *) &data_021a7204[4]) = saveT;
}
