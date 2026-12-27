#include "m2c.h"

typedef struct {
    char *text;
    char *cells[47][16];
} Csv;

char *func_0200853c();
void func_0209a0c0();
extern char data_020fcc4c[];
extern char data_020fcc54[];
extern char data_020fcc58[];
extern M2C_UNK data_020fd818;

void func_020b5ac4(Csv *csv, char *name) {
    s32 i;
    s32 j;
    char *p = func_0200853c(&data_020fd818, name, 0, 1);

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
            func_0209a0c0(data_020fcc4c, csv->cells[i][j]);
            func_0209a0c0(data_020fcc54);
        }
        func_0209a0c0(data_020fcc58);
    }
}
