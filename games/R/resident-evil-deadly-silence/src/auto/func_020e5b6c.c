/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020e5870(char *dev);
void func_020e5480(char *dev, char *fname);
void *func_020e5c5c(char *dev);
void func_02112754(char *dst, char *src);

void *func_020e5b6c(char *dev, char *fname, char *path) {
    void *ret;

    if (dev[0] == 0) {
        func_020e5870(dev);
        if (dev[0] == 0) {
            return 0;
        }
    }
    func_020e5480(dev, fname);
    ret = func_020e5c5c(dev);
    if (ret == 0) {
        func_020e5870(dev);
        ret = func_020e5c5c(dev);
        if (ret == 0) {
            return 0;
        }
        func_02112754(fname, path);
    }
    return ret;
}
