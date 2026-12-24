/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cf0();           /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1a68();               /* extern */
M2C_UNK func_020a2158(); /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020a86d0();                   /* extern */
s32 func_020aac74();                             /* extern */
M2C_UNK func_020aadbc();         /* extern */
s32 func_020ad978();                       /* extern */
s32 func_020ada1c();                       /* extern */
M2C_UNK func_020aeb58();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bfe4c();              /* extern */
s32 func_ov041_02220be0();                       /* extern */
s32 func_ov041_02220be4();            /* extern */
s32 func_ov041_02221134();                    /* extern */
M2C_UNK func_ov041_022211ac();           /* extern */
M2C_UNK func_ov041_02221324();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_0221a758;
extern M2C_UNK data_ov041_02221668;
extern M2C_UNK data_ov041_02221678;
extern M2C_UNK data_ov041_022216a0;
extern M2C_UNK data_ov041_02221840;

void func_ov041_02221008(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;

    func_02016cf0(arg0, &data_ov041_02221840);
    func_020bfe4c(&data_021ebfe9, 1);
    M2C_FIELD(arg0, s32 *, 0x70) = func_ov041_02221134(arg0);
    M2C_FIELD(arg0, s32 *, 0x20) = func_ov041_02220be4(&data_ov000_0221a758, M2C_FIELD(arg0, s32 *, 0x70));
    func_020a8444(&data_021ec7a8);
    func_020a8454(&data_021ec7a8);
    func_020a86d0(&data_021ec7a8);
    M2C_FIELD(arg0, s8 *, 0x74) = 0;
    if (func_020ada1c(&data_021ec67c) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov041_02221668));
        return;
    }
    func_020a2e2c(1, 0);
    func_ov041_022211ac(arg0 + 0x24, M2C_FIELD(arg0, s32 *, 0x70));
    func_020a1a68(func_020a1988(0), 1, 5);
    func_ov041_02221324(arg0);
    temp_r5 = func_020ad978(&data_021ec67c);
    if (temp_r5 >= func_ov041_02220be0(M2C_FIELD(arg0, s32 *, 0x20))) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov041_022216a0));
        func_020aeb58(&data_021ec67c, sp20);
        func_02002a58(sp20);
        return;
    }
    func_020a2a3c(sp18, 0, 0);
    func_020a2158(func_020a1988(0), 1, sp18, 1, 0);
    func_02002a58(sp18);
    func_020a8364(&data_021ec7a8, 0xEC, 0, 0, 0, 1, 1, 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov041_02221678));
    func_020aadbc(func_020aac74(0), 0x21, sp10);
    func_02002a58(sp10);
}
