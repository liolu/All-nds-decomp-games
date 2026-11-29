/* compiler: 2.0/sp1p5 -profile */
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct P {
    int a, b, c, d;
} P;
typedef struct G1 {
    char pad[0x604];
    u16 h604;
} G1;
typedef struct G2 {
    char pad[0x258];
    u16 h258;
    char pad2[0x484 - 0x25a];
    int a484;
    short *a488;
} G2;
extern G1 *data_ov000_0204d46c;
extern G2 *data_ov000_0204d468;
extern void *ReadFileAndUncomp(int, P *, int *);
extern void func_0200efec(void);
extern void func_0200bb04(void);
extern void func_0200ba90(void *, int, int);
extern void func_0200ba44(void);
extern void func_0200f8d4(int, int, void *);
extern void func_02010e68(void *, int, int);

void BengineAreaMapTrans(void) {
    int sp4, sp0;
    P pb, pa;
    void *r4;
    data_ov000_0204d46c->h604 = 0x1c;
    *(u32 *) 0x04001000       = (*(u32 *) 0x04001000 & ~0x1f00) | (data_ov000_0204d46c->h604 << 8);
    data_ov000_0204d468->a484 = 0x06210000;
    data_ov000_0204d468->a488 = (short *) 0x05000400;
    pb.a                      = 0;
    pb.b                      = 0;
    pb.c                      = data_ov000_0204d468->h258;
    r4                        = ReadFileAndUncomp(3, &pb, &sp4);
    func_0200efec();
    func_0200bb04();
    func_0200ba90(r4, 0x4000, 0x200);
    func_0200ba90(r4, 0x6000, 0x200);
    func_0200ba44();
    if (r4 != 0) {
        func_0200f8d4(0, -1, r4);
    }
    r4                         = 0;
    *data_ov000_0204d468->a488 = 0;
    pa.b                       = 1;
    pa.a                       = 0;
    pa.c                       = data_ov000_0204d468->h258;
    r4                         = ReadFileAndUncomp(3, &pa, &sp0);
    func_02010e68(r4, data_ov000_0204d468->a484, 0x10000);
    if (r4 != 0) {
        func_0200f8d4(0, -1, r4);
    }
}
