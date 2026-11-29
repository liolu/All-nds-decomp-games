typedef unsigned int u32;
typedef struct G {
    char pad[0xa40];
    u32 sel;
} G;
extern G data_ov121_020f6d40;
extern void func_ov121_020eefb8(void);
extern void func_ov121_020eefec(void);
extern void func_ov121_020ef9bc(void);
extern void func_ov121_020efb1c(void);
extern void func_ov121_020efd40(void);
extern void func_ov121_020effd8(void);
extern void func_ov121_020f0270(void);
extern void func_ov121_020f0508(void);
extern void func_ov121_020f0f94(void);
extern void func_ov121_020f0fc0(void);
extern void func_ov121_020f10a8(void);
extern void func_ov121_020f11d8(void);

void func_ov121_020f12ec(void) {
    switch (data_ov121_020f6d40.sel) {
        case 0x4000:
        case 0x1:
        case 0x2:
        case 0x4:
        case 0x8:
        case 0x10:
            func_ov121_020eefec();
            return;
        case 0x400:
        case 0x20:
            func_ov121_020f0508();
            return;
        case 0x40:
            func_ov121_020f0270();
            return;
        case 0x80:
            func_ov121_020effd8();
            return;
        case 0x200:
            func_ov121_020efb1c();
            return;
        case 0x100:
            func_ov121_020efd40();
            return;
        case 0x8000:
        case 0x2000:
        case 0x1000:
        case 0x800:
            func_ov121_020ef9bc();
            return;
        case 0x10000:
            func_ov121_020f0fc0();
            return;
        case 0x20000:
            func_ov121_020f10a8();
            return;
        case 0x40000:
            func_ov121_020f11d8();
            return;
        case 0x200000:
        case 0x100000:
        case 0x80000:
            func_ov121_020f0f94();
        default:
            func_ov121_020eefb8();
            return;
    }
}
