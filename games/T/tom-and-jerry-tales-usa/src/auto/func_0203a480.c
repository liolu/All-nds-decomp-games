#include "m2c.h"

typedef struct {
    u8 p[8];
    u32 fl : 1;
    u8 q[0x74 - 0xc];
} E;
typedef struct {
    s16 id;
    u8 p[0x56];
    u32 pad : 10;
    u32 fl : 1;
    u32 pad2 : 21;
    u8 q[0xbc - 0x5c];
} F;
typedef struct {
    u16 a, cnt;
} H;
extern H data_020ac13c;
extern E data_020ac15c[];
extern F data_020aecdc[];
extern void func_02051a20(void);
extern void func_02039e5c(u16, u16, int);

int func_0203a480(int arg0, int arg1) {
    u16 i;
    u16 j;
    s16 id;
    for (i = 0; i < data_020ac13c.cnt; i++) {
        if (data_020ac15c[i].fl) {
            func_02051a20();
        }
    }
    for (j = 0; j < data_020ac13c.a; j++) {
        if (data_020aecdc[j].fl) {
            id = data_020aecdc[j].id;
            if (!data_020ac15c[id].fl) {
                func_02039e5c(j, id, arg1);
            }
        }
    }
    return 0;
}
