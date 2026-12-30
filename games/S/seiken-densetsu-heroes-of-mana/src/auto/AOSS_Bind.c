/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"
extern void SOC_Bind(void);
void AOSS_Bind(void *arg0, s8 *arg1, s8 arg2) {
    *arg1 = arg2;
    SOC_Bind();
}
