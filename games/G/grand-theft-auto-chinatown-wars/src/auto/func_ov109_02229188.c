/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov109_022291f0();
void func_ov109_0222935c();
void func_020af480();
extern M2C_UNK data_ov109_0222eaf8;
extern M2C_UNK data_ov109_0222eb00;
extern M2C_UNK data_ov109_0222eb08;
extern s32 data_ov109_0222fb20;

void func_ov109_02229188(s32 arg0) {
    func_ov109_022291f0(arg0);
    switch (data_ov109_0222fb20) {                  /* irregular */
        case 0:
            func_ov109_0222935c(arg0);
            data_ov109_0222fb20 = 1;
            func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222eb08));
            return;
        case 1:
            func_ov109_0222935c(arg0);
            data_ov109_0222fb20 = 2;
            func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222eb00));
            return;
        case 2:
            func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222eaf8));
            return;
    }
}
