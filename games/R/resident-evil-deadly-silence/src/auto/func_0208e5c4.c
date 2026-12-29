/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x50];
    u8 cursor;
    u8 unk_51[3];
    u8 state;
    u8 unk_55[5];
    u16 timer;
    u8 unk_5c[0x1C];
    void (*draw)(void);
    u8 pad7C[4];
    void *window;
    u8 pad84[0x154];
    s32 sine;
    s32 cosine;
} Task;

extern Task data_0213b890;

typedef struct {
    u16 v[9];
} Name;

extern Name data_0212e7ac;
extern u8 data_0213b8e0[];

void func_020038b8(Name *);
void func_02003b00(s32);
void func_02003ba0(void);
void func_0200f768(s32);
void func_0206fcf8(s32, s32, s32, s32);
void func_02085acc(void *);
void func_02085adc(void *, s32);
void func_0208e330(void);
void func_0208e710(s32);
void func_020c3c0c(void *, s32, s32, s32);
void func_020d5e88(s32);
void func_020ff204(s32, s32, s32);

void func_0208e5c4(void) {
    Name name = data_0212e7ac;
    void *window;

    func_020c3c0c(data_0213b8e0, 0, 0, 0x814);
    window = data_0213b890.window;
    func_02085adc(window, 5);
    func_020ff204(1, 3, 0);
    func_0200f768(0x13);
    func_0208e710(1);
    func_020038b8(&name);
    func_02085acc(window);
    func_02003ba0();
    func_020d5e88(0);
    func_02003b00(0x10);
    data_0213b890.cursor = 0;
    data_0213b890.state++;
    data_0213b890.draw  = func_0208e330;
    data_0213b890.timer = 10;
    func_0206fcf8(3, 2, 0, 0x80);
}
