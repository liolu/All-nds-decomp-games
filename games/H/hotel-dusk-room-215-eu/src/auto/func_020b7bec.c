#include "m2c.h"

typedef struct {
    char *text;
    char *cells[47][16];
} Csv;

char *func_020085d0();
void func_0209bc04();
extern char data_021001e0[];
extern char data_021001e8[];
extern char data_021001ec[];
extern M2C_UNK data_02100cf8;

void func_020b7bec(Csv *csv, char *name) {
    s32 i;
    s32 j;
    char *p = func_020085d0(&data_02100cf8, name, 0, 1);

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
            func_0209bc04(data_021001e0, csv->cells[i][j]);
            func_0209bc04(data_021001e8);
        }
        func_0209bc04(data_021001ec);
    }
}
