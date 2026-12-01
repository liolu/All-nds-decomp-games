typedef struct {
    int a, b, c;
} E;
typedef struct {
    int a, b, c, idx;
} H;
extern H data_021a7214;
extern E data_021a7224[];
extern unsigned int data_021a7204[];
void *func_020415e8(void) {
    if (data_021a7214.idx >= 0) {
        return &data_021a7224[data_021a7214.idx];
    }
    return &data_021a7204[4];
}
