extern unsigned int data_020692cc;
extern char data_0206ac9c;
extern char data_02086f88;
extern char data_02086fb0;
extern char data_02086fb8;
void func_020301c4(char *, int);
void func_020301c8(void);
void func_02011074(unsigned char, void *, int, void *, int, void *);
void func_02011440(unsigned char);
void func_02010e34(void) {
    func_020301c4(&data_0206ac9c, 0);
    func_020301c8();
    switch (data_020692cc) {
        case 1:
            func_02011074(*(unsigned char *) (&data_02086f88 + 8), &data_02086f88 + 0xA, *(int *) (&data_02086f88 + 0x24),
                          &data_02086fb0, *(int *) (&data_02086f88 + 0x2C), &data_02086fb8);
            func_02011440(*(unsigned char *) (&data_02086f88 + 0x10));
            break;
        case 0:
        case 2:
        case 3:
        case 4:
            break;
    }
}
