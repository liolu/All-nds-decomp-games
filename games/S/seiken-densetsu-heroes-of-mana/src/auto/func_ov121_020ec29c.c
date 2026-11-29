typedef unsigned int u32;
typedef struct G {
    char pad[0xa40];
    u32 sel;
} G;
extern G data_ov121_020f1b60;
extern void func_ov121_020e9f68(void);
extern void func_ov121_020e9f9c(void);
extern void func_ov121_020ea96c(void);
extern void func_ov121_020eaacc(void);
extern void func_ov121_020eacf0(void);
extern void func_ov121_020eaf88(void);
extern void func_ov121_020eb220(void);
extern void func_ov121_020eb4b8(void);
extern void func_ov121_020ebf44(void);
extern void func_ov121_020ebf70(void);
extern void func_ov121_020ec058(void);
extern void func_ov121_020ec188(void);

void func_ov121_020ec29c(void) {
    switch (data_ov121_020f1b60.sel) {
        case 0x4000:
        case 0x1:
        case 0x2:
        case 0x4:
        case 0x8:
        case 0x10:
            func_ov121_020e9f9c();
            return;
        case 0x400:
        case 0x20:
            func_ov121_020eb4b8();
            return;
        case 0x40:
            func_ov121_020eb220();
            return;
        case 0x80:
            func_ov121_020eaf88();
            return;
        case 0x200:
            func_ov121_020eaacc();
            return;
        case 0x100:
            func_ov121_020eacf0();
            return;
        case 0x8000:
        case 0x2000:
        case 0x1000:
        case 0x800:
            func_ov121_020ea96c();
            return;
        case 0x10000:
            func_ov121_020ebf70();
            return;
        case 0x20000:
            func_ov121_020ec058();
            return;
        case 0x40000:
            func_ov121_020ec188();
            return;
        case 0x200000:
        case 0x100000:
        case 0x80000:
            func_ov121_020ebf44();
        default:
            func_ov121_020e9f68();
            return;
    }
}
