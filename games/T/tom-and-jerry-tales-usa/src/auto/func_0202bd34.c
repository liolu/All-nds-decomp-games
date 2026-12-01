extern void func_020312b8(void *, void *);
extern void func_02051a20(void);
extern void func_0205bdcc(void *, void *, void *, void *, void *);
extern char data_0206cb38;
extern char data_0206cb40;
extern char data_0206cb48;
extern char data_0206cb50;
extern char data_0206cb58;
extern char data_0206cb64;
extern char data_0206cb70;
extern char data_0206cb78;
extern char data_0206cb7c;
extern char data_0206cb84;
extern char data_0206cb88;
extern char data_0206cb90;
extern char data_0206cb9c;
extern char data_0206e7c8;
extern char data_020880a0;
void func_0202bd34(unsigned int a, unsigned int b) {
    void *r4;
    void *r5;
    switch (a) {
        case 1:
            r4 = &data_0206cb38;
            break;
        case 0:
            r4 = &data_0206cb40;
            break;
        case 2:
            r4 = &data_0206cb48;
            break;
        case 3:
            r4 = &data_0206cb50;
            break;
        case 5:
            r4 = &data_0206cb58;
            break;
        case 4:
            r4 = &data_0206cb64;
            break;
        case 6:
            r4 = &data_0206cb70;
            break;
        default:
            func_02051a20();
            break;
    }
    switch (b) {
        case 0:
        case 1:
            r5 = &data_0206cb78;
            break;
        case 4:
            r5 = &data_0206cb7c;
            break;
        case 2:
            r5 = &data_0206cb84;
            break;
        case 3:
            r5 = &data_0206cb88;
            break;
        default:
            func_02051a20();
            break;
    }
    func_0205bdcc(&data_0206e7c8, &data_0206cb90, &data_0206cb9c, r4, r5);
    func_020312b8(&data_0206e7c8, &data_020880a0);
}
