/*
 * Copyright (c) 2016 Intel Corporation
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include <stdio.h>
#include "my_src.h"


int main(void)
{
	mySrcInit();

	while (1)
	{
		mySrcLoop();
	}

	return 0;
}
