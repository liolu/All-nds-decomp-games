void func_ov114_020e2668(void);
void func_02015278(void);
int func_02015358(unsigned short *);
int func_ov114_020e27b8(void) {
    unsigned short buf[4];
    for (;;) {
        func_ov114_020e2668();
        do {
            func_02015278();
        } while (func_02015358(buf) != 0);
        if (buf[2] == 1) {
            if (buf[3] == 0) {
                return 0;
            }
        } else {
            return 1;
        }
    }
}
