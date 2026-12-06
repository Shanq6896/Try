//
// Created by HUAWEI on 2026/12/4.
//
#ifndef MYDELAY_TICK_GET_H
#define MYDELAY_TICK_GET_H

#ifdef __cplusplus
extern "C" {
#endif

#include <stdint.h>

uint32_t Tick_Get(void);   /* 返回开机至今的毫秒数，只读 */

#ifdef __cplusplus
}
#endif

#endif // MYDELAY_TICK_GET_H
