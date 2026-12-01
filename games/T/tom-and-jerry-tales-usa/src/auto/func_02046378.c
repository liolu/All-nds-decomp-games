typedef struct {
    char pad[0xA6C];
    int cnt;
    int max;
} S;
extern S data_021a9084;
extern int data_0206e674;
extern char data_021a90ec[];
extern char data_021a90f0[];
int func_0204527c(void);
void func_02046378(void) {
    int i;
    int idx;
    int n;
    char *r;
    unsigned char *p;
    i             = 0;
    n             = data_021a9084.cnt;
    idx           = i - 1;
    data_0206e674 = 0;
    for (; i < n; i++) {
        if (data_021a9084.cnt == 0) {
            r = 0;
        } else {
            idx++;
            if (idx < data_021a9084.max) {
                p = (unsigned char *) data_021a90ec + idx * 0x50;
                do {
                    if (p[0x50] == 0) {
                        r = data_021a90f0 + idx * 0x50;
                        goto done;
                    }
                    p += 0x50;
                    idx++;
                } while (idx < data_021a9084.max);
            }
            r = 0;
        }
    done:
        if (r != 0) {
            if (func_0204527c() != 0) {
                data_0206e674 = 1;
            }
        }
    }
}
