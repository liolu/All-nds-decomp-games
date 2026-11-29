void func_ov114_020dd788(void);
void func_0201677c(void);
int func_020166fc(unsigned short *);
int func_ov114_020dd8d8(void) {
    unsigned short buf[4];
    for (;;) {
        func_ov114_020dd788();
        do {
            func_0201677c();
        } while (func_020166fc(buf) != 0);
        if (buf[2] == 1) {
            if (buf[3] == 0) {
                return 0;
            }
        } else {
            return 1;
        }
    }
}
