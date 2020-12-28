// SPDX-License-Identifier: GPL-2.0
/*
 * Copyright (C) 2020 Sultan Alsawaf <sultan@kerneltoast.com>.
 */

#ifndef _DRM_REFRESH_RATE_H_
#define _DRM_REFRESH_RATE_H_

#if IS_ENABLED(CONFIG_DEVFREQ_GOV_QCOM_ADRENO_TZ)
unsigned int dsi_panel_get_refresh_rate(void);
void dsi_panel_set_refresh_rate(unsigned int refresh_rate);
#else
static inline unsigned int dsi_panel_get_refresh_rate(void)
{
	return 60;
}

static inline void dsi_panel_set_refresh_rate(unsigned int refresh_rate)
{
}
#endif

#endif /* _DRM_REFRESH_RATE_H_ */
