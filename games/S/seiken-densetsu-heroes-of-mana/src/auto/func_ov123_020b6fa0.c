/* compiler: 1.2/sp3 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct Rec {
    u16 a;
    u16 b;
    u16 c;
    u16 d;
} Rec;
typedef struct Tbl {
    u8 b[14];
} Tbl;
extern Tbl data_ov123_020d38b8;
extern Rec data_ov123_020d394c[];
extern u8 data_ov123_020dfb24;
extern u8 data_ov123_020dfb2c;
extern void func_ov123_020aa428(int, u16, u16, u16);
void func_ov123_020b6fa0(void) {
    Tbl tbl = data_ov123_020d38b8;
    int t   = tbl.b[data_ov123_020dfb24];
    Rec r;
    if (t >= 3) {
        func_ov123_020aa428(3, data_ov123_020d394c[t].a, data_ov123_020d394c[t].c, data_ov123_020d394c[t].b);
        return;
    }
    r = data_ov123_020d394c[t];
    r.b += data_ov123_020dfb2c * 0x1d;
    func_ov123_020aa428(1, r.a, r.c, r.b);
}
