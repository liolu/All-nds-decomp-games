struct BF {
    unsigned pad : 17;
    unsigned f : 1;
};
struct S {
    char p0[8];
    int x;
    char pad[0x85C - 12];
    struct BF bf;
};
extern struct S data_ov115_020e4220;
extern short data_ov115_020e4a98[];
extern short data_ov115_020e4a9c[];
void func_ov115_020de764(int, int);
void func_ov115_020de7c0(void);
void func_ov115_020de800(int, int, int, int);
void func_ov115_020dfaf4(void);
void func_ov115_020dfc98(int);
void func_ov115_020dfd64(void) {
    int i;
    int y;
    data_ov115_020e4220.x = 1;
    func_ov115_020de7c0();
    func_ov115_020dfaf4();
    y = 0x30;
    for (i = 0; i < 2; i++) {
        if (data_ov115_020e4a98[i] != 0) {
            func_ov115_020de800(0x14, y, 0x18, 0);
        }
        y += 0x18;
    }
    y = 0x68;
    for (i = 0; i < 4; i++) {
        if (data_ov115_020e4a9c[i] != 0) {
            func_ov115_020de800(0x14, y, 0x19, 0);
        }
        y += 0x18;
    }
    func_ov115_020de764(0, 0x400);
    if (data_ov115_020e4220.bf.f == 0) {
        return;
    }
    data_ov115_020e4220.bf.f = 0;
    func_ov115_020dfc98(0);
}
