typedef struct {
    int f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24, f28;
} D;
extern D data_0206db30;
extern char data_020ba3dc, data_020ba3c8, data_020ba3cc, data_020ba3d0;
extern int data_020ba3c0[];
int func_0203fcb0(void);
void func_0204995c(char *, int, int);
void func_0204999c(char *, int, int);
void func_0203fa3c(int arg0) {
    char *r4;
    int r5 = func_0203fcb0();
    switch (r5) {
        case 0:
            r4                = &data_020ba3dc;
            data_0206db30.f28 = arg0;
            break;
        case 1:
            r4                = &data_020ba3c8;
            data_0206db30.f24 = arg0;
            break;
        case 2:
            r4                = &data_020ba3cc;
            data_0206db30.f20 = arg0;
            break;
        case 3:
            r4                = &data_020ba3d0;
            data_0206db30.f1c = arg0;
            break;
    }
    if (data_020ba3c0[1] == 0) {
        return;
    }
    func_0204995c(r4, arg0, 0);
    switch (r5) {
        case 0:
            func_0204999c(r4, data_0206db30.f0, 0);
            break;
        case 1:
        case 2:
        case 3:
            func_0204999c(r4, data_0206db30.f8, 0);
            break;
    }
}
