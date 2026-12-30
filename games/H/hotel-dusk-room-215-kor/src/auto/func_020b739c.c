#include "m2c.h"

typedef struct {
    char *text;
    char *cells[47][16];
} Csv;

char *func_02008514();
void func_0209bb68();
extern char data_020fd094[];
extern char data_020fd09c[];
extern char data_020fd0a0[];
extern M2C_UNK data_020fdc58;

void func_020b739c(Csv *csv, char *name) {
    s32 i;
    s32 j;
    char *p = func_02008514(&data_020fdc58, name, 0, 1);

    csv->text = p;
    for (i = 0; i < 47; i++) {
        for (j = 0; j < 16; j++) {
            csv->cells[i][j] = p;
            while (1) {
                if (*p == ',' || *p == '\n' || *p == '\r') {
                    break;
                }
                p++;
            }
            *p++ = 0;
            while (1) {
                if (*p != '\r' && *p != '\n') {
                    break;
                }
                p++;
            }
        }
    }
    for (i = 0; i < 47; i++) {
        for (j = 0; j < 16; j++) {
            func_0209bb68(data_020fd094, csv->cells[i][j]);
            func_0209bb68(data_020fd09c);
        }
        func_0209bb68(data_020fd0a0);
    }
}
