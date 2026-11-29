#pragma once

/********************
 * UPHE CONFIGURATION *
 ********************/

/**
 * Debug Moonjump
 *
 * Hold the configured controller button to continuously propel Mario upward.
 * This feature is only compiled into debug builds and is removed when
 * DISABLE_ALL is defined.
 */
#if defined(DEBUG) && !defined(DISABLE_ALL)
    #define UPHE_DEBUG_MOONJUMP
#endif

/**
 * Controller button used to activate debug Moonjump.
 * L_TRIG is the Nintendo 64 controller's L shoulder button.
 */
#ifndef UPHE_MOONJUMP_BUTTON
    #define UPHE_MOONJUMP_BUTTON L_TRIG
#endif
