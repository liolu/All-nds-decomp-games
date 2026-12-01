/* compiler: 2.0/sp1p2 */
extern char data_0206a518[];
extern char data_0206a51c[];
extern char data_0206a524[];
extern char data_0206a52c[];
extern int *data_0206e9d8;
extern int data_0206e9f4;
extern int data_02086d5c[];
extern char data_02086d68[];
typedef struct {
    char b[0x28];
} T28;
extern T28 data_020b8b24[];
void func_0200167c(void);
void func_02003e5c(void);
void func_0200c33c(void);
void func_02022290(int, int, int);
int func_02030698(int);
int func_020306d4(int);
void func_0203abf0(void);
void func_0203d070(void *);
void func_0203d718(void *, int, int, int, int, int, void *);
int func_0203de80(void);
int func_0203de90(void);
int func_0203dea0(void);
int func_0203deb0(void);
void func_0203fef4(int, int, void *);
void func_0204006c(int);
int *func_02040200(void);
void func_02043964(void *);
void func_02043a88(void *);
void OS_SPrintf(void *, void *, int);
int sprintf(char *, const char *, ...);
double _dflt(int);
double _ddiv(double, double);

void func_0200c110(void) {
    char buf[32];
    int *p = func_02040200();
    if (func_020306d4(3) != 0) {
        OS_SPrintf(data_02086d68, data_0206a518, 1);
        func_0203fef4(p[7], 2, data_02086d68);
        func_0204006c(p[6]);
    }
    if (func_020306d4(9) != 0) {
        if (func_02030698(8) != 0 && data_0206e9f4 != 0) {
            p = (int *) data_0206a51c;
            func_02043964(p);
            func_02043a88(p);
        }
    }
    func_0200167c();
    if (data_02086d5c[1] != 0) {
        func_0200c33c();
        func_02022290(0, 8, 3);
        data_02086d5c[1] = 0;
    }
    {
        int t = func_0203de80();
        func_0203d070(&data_020b8b24[t]);
    }
    sprintf(buf, data_0206a524, data_0206e9d8[11] / 4096.0);
    {
        int t6 = func_0203de80();
        int t5 = func_0203dea0();
        int t4 = func_0203de90();
        int t3 = func_0203deb0();
        func_0203d718(buf, 0x18, 0xB2, t3, t4, t5, &data_020b8b24[t6]);
    }
    sprintf(buf, data_0206a52c, data_0206e9d8[13] / 4096.0);
    {
        int t6 = func_0203de80();
        int t5 = func_0203dea0();
        int t4 = func_0203de90();
        int t3 = func_0203deb0();
        func_0203d718(buf, 0x80, 0xB2, t3, t4, t5, &data_020b8b24[t6]);
    }
    func_02003e5c();
    func_0203abf0();
}
