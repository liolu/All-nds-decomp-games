#include "m2c.h"

typedef struct {
    char *text;
    char *cells[47][16];
} Csv;

char *func_02008524();
void func_0209a0c8();
extern char data_020fd1f8[];
extern char data_020fd200[];
extern char data_020fd204[];
extern M2C_UNK data_020fdd2c;

void func_020b5e18(Csv *csv, char *name) {
    s32 i;
    s32 j;
    char *p = func_02008524(&data_020fdd2c, name, 0, 1);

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
            func_0209a0c8(data_020fd1f8, csv->cells[i][j]);
            func_0209a0c8(data_020fd200);
        }
        func_0209a0c8(data_020fd204);
    }
}
