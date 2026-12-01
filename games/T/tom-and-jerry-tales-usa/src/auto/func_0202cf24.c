extern void func_020015c8();
extern void func_020015e4();
extern void func_0200162c();
extern void func_020025e0();
extern void func_02003f70();
extern void func_0202d354();
extern void func_02030f18();
extern void func_020314a8();
extern void func_020321c4();
extern void func_02032514();
extern void func_02032ba0();
extern void func_0203308c();
extern void func_020338e8();
extern void func_020352b4();
extern void func_0203a26c();
extern void func_0203ac54();
extern void func_0203cd04();
extern void func_0203cd34();
extern void func_0203cf44();
extern void func_0203cfc8();
extern void func_0203d070();
extern void func_0203d0b0();
extern void func_0203d470();
extern void func_0203de3c();
extern void func_0203de4c();
extern void func_0203de5c();
extern void func_0203de70();
extern void func_0204d738();
typedef struct {
    char p0[2];
    unsigned char b2;
    unsigned char b3;
    char p4[2];
    unsigned char b6;
    char p7[0xd];
    int f14;
    int f18;
} S;
extern S data_02088198;
extern unsigned char data_0206cbfc;
extern char data_0206cc20, data_0206cc3c, data_0206e670, data_0206e678, data_0206e684, data_020b8bc4, data_020b8bec;
extern int data_020b8b24[];
void func_0202cf24(void) {
    switch (data_02088198.b3) {
        case 0:
            if (data_0206cbfc != 0) {
                func_020015e4();
                func_0200162c(6);
                *(int *) 0x04000000 = (*(int *) 0x04000000 & ~0x1F00) | 0x1100;
                func_020314a8();
                func_020321c4();
                func_02032514();
                func_0203a26c();
                func_02032ba0();
                func_0203308c();
                func_020352b4(1, 0x3F, 1, 0x1F);
                func_020338e8(&data_0206e684);
                func_020015c8();
                func_0203cd04();
                func_02030f18(&data_0206cc20, &data_0206e670, &data_0206e684, &data_0206e678);
            }
            func_0203cfc8(4, 4, 0, 1, 0xC, 0, 3);
            func_0203cf44(5, 5, 1, 0, 0xD, 2, 2, 0);
            func_0203d470(&data_0206cc3c, &data_0206e678, 0, 1, &data_020b8bc4);
            func_0203cd34(data_020b8b24[0xA0 / 4]);
            func_0203cd34(data_020b8b24[0xC8 / 4]);
            func_0203de3c(5);
            func_0203de70(data_02088198.f18);
            func_0203de5c(0);
            func_0203de4c(0);
            data_02088198.f14 = 1;
            break;
        case 1:
            if (data_0206cbfc != 0) {
                func_0204d738();
                func_020025e0();
                *(int *) 0x04000444 = 0;
                func_02003f70();
                func_0203ac54();
                ((int *) 0x04000448)[0]        = 1;
                ((int *) 0x04000448)[0xF8 / 4] = 1;
            }
            if ((int) data_02088198.b2 % 16 != 0) {
                return;
            }
            if (data_02088198.b6 == 0) {
                return;
            }
            func_0203d0b0(0, (unsigned char) (data_02088198.b2 - 0x10), 0x100, 0x10, 0, 0, &data_020b8bec);
            func_0202d354(0x10);
            break;
        case 2:
            func_0203d070(&data_020b8bec);
            *(int *) 0x04001014 = 0;
            break;
    }
}
