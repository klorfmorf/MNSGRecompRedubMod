#include "scenario.h"

#include "common.h"

// {begin}{endline}
static s16 scenario_text_0000[] = {
    CTR_BEGIN, CTR_ENDLINE,
};

//  {newline}{endline}
static s16 scenario_text_0004[] = {
    PCT_SPACE, CTR_NEWLINE, CTR_ENDLINE,
};

//       Dancin':{newline}{endline}
static s16 scenario_text_000C[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_D, CHR_a, CHR_n, CHR_c,
    CHR_i, CHR_n, PCT_APOSTROPHE, PCT_COLON, CTR_NEWLINE, CTR_ENDLINE,
};

// {newwindow}{endline}
static s16 scenario_text_0074[] = {
    CTR_NEWWINDOW, CTR_ENDLINE,
};

// {end}{endline}
static s16 scenario_text_00DC[] = {
    CTR_END, CTR_ENDLINE,
};

//       Dancin':{em-yellow}That{/em}...{endline}
static s16 scenario_text_00E0[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_D, CHR_a, CHR_n, CHR_c,
    CHR_i, CHR_n, PCT_APOSTROPHE, PCT_COLON, CTR_EM_YELLOW, CHR_T, CHR_h, CHR_a, CHR_t, CTR_CLOSE_EM,
    PCT_PERIOD, PCT_PERIOD, PCT_PERIOD, CTR_ENDLINE,
};

//   {newline}{endline}
static s16 scenario_text_0110[] = {
    PCT_SPACE, PCT_SPACE, CTR_NEWLINE, CTR_ENDLINE,
};

//       that cannot be... Me,{newline}{endline}
static s16 scenario_text_0118[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_t, CHR_h, CHR_a, CHR_t,
    PCT_SPACE, CHR_c, CHR_a, CHR_n, CHR_n, CHR_o, CHR_t, PCT_SPACE, CHR_b, CHR_e,
    PCT_PERIOD, PCT_PERIOD, PCT_PERIOD, PCT_SPACE, CHR_M, CHR_e, PCT_COMMA, CTR_NEWLINE, CTR_ENDLINE,
};

//       a {em-yellow}big star{/em}, lose like this?{endline}
static s16 scenario_text_0154[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_a, PCT_SPACE, CTR_EM_YELLOW, CHR_b,
    CHR_i, CHR_g, PCT_SPACE, CHR_s, CHR_t, CHR_a, CHR_r, CTR_CLOSE_EM, PCT_COMMA, PCT_SPACE,
    CHR_l, CHR_o, CHR_s, CHR_e, PCT_SPACE, CHR_l, CHR_i, CHR_k, CHR_e, PCT_SPACE,
    CHR_t, CHR_h, CHR_i, CHR_s, PCT_QUESTION, CTR_ENDLINE,
};

//       Lily:{em-yellow}Awwwww!{/em}{endline}
static s16 scenario_text_019C[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_L, CHR_i, CHR_l, CHR_y,
    PCT_COLON, CTR_EM_YELLOW, CHR_A, CHR_w, CHR_w, CHR_w, CHR_w, CHR_w, PCT_EXCLAMATION, CTR_CLOSE_EM,
    CTR_ENDLINE,
};

//          But {em-yellow}Fernandez{/em}! {endline}
static s16 scenario_text_01C8[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_B,
    CHR_u, CHR_t, PCT_SPACE, CTR_EM_YELLOW, CHR_F, CHR_e, CHR_r, CHR_n, CHR_a, CHR_n,
    CHR_d, CHR_e, CHR_z, CTR_CLOSE_EM, PCT_EXCLAMATION, PCT_SPACE, CTR_ENDLINE,
};

//       Don't think for a moment{newline}{endline}
static s16 scenario_text_0200[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_D, CHR_o, CHR_n, PCT_APOSTROPHE,
    CHR_t, PCT_SPACE, CHR_t, CHR_h, CHR_i, CHR_n, CHR_k, PCT_SPACE, CHR_f, CHR_o,
    CHR_r, PCT_SPACE, CHR_a, PCT_SPACE, CHR_m, CHR_o, CHR_m, CHR_e, CHR_n, CHR_t,
    CTR_NEWLINE, CTR_ENDLINE,
};

//       that you have won!{endline}
static s16 scenario_text_0240[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_t, CHR_h, CHR_a, CHR_t,
    PCT_SPACE, CHR_y, CHR_o, CHR_u, PCT_SPACE, CHR_h, CHR_a, CHR_v, CHR_e, PCT_SPACE,
    CHR_w, CHR_o, CHR_n, PCT_EXCLAMATION, CTR_ENDLINE,
};

//       As long as the {em-yellow}Instant Stage {newline}{endline}
static s16 scenario_text_0274[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_A, CHR_s, PCT_SPACE, CHR_l,
    CHR_o, CHR_n, CHR_g, PCT_SPACE, CHR_a, CHR_s, PCT_SPACE, CHR_t, CHR_h, CHR_e,
    PCT_SPACE, CTR_EM_YELLOW, CHR_I, CHR_n, CHR_s, CHR_t, CHR_a, CHR_n, CHR_t, PCT_SPACE,
    CHR_S, CHR_t, CHR_a, CHR_g, CHR_e, PCT_SPACE, CTR_NEWLINE, CTR_ENDLINE,
};

//       Beam{/em} remains in our control,{endline}
static s16 scenario_text_02C0[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_B, CHR_e, CHR_a, CHR_m,
    CTR_CLOSE_EM, PCT_SPACE, CHR_r, CHR_e, CHR_m, CHR_a, CHR_i, CHR_n, CHR_s, PCT_SPACE,
    CHR_i, CHR_n, PCT_SPACE, CHR_o, CHR_u, CHR_r, PCT_SPACE, CHR_c, CHR_o, CHR_n,
    CHR_t, CHR_r, CHR_o, CHR_l, PCT_COMMA, CTR_ENDLINE,
};

//       I'm certain we'll one day turn{newline}{endline}
static s16 scenario_text_0308[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_I, PCT_APOSTROPHE, CHR_m, PCT_SPACE,
    CHR_c, CHR_e, CHR_r, CHR_t, CHR_a, CHR_i, CHR_n, PCT_SPACE, CHR_w, CHR_e,
    PCT_APOSTROPHE, CHR_l, CHR_l, PCT_SPACE, CHR_o, CHR_n, CHR_e, PCT_SPACE, CHR_d, CHR_a,
    CHR_y, PCT_SPACE, CHR_t, CHR_u, CHR_r, CHR_n, CTR_NEWLINE, CTR_ENDLINE,
};

//       {em-yellow}Japan{/em} into a {em-yellow}gorgeous stage{/em}...{endline}
static s16 scenario_text_0354[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CTR_EM_YELLOW, CHR_J, CHR_a, CHR_p,
    CHR_a, CHR_n, CTR_CLOSE_EM, PCT_SPACE, CHR_i, CHR_n, CHR_t, CHR_o, PCT_SPACE, CHR_a,
    PCT_SPACE, CTR_EM_YELLOW, CHR_g, CHR_o, CHR_r, CHR_g, CHR_e, CHR_o, CHR_u, CHR_s,
    PCT_SPACE, CHR_s, CHR_t, CHR_a, CHR_g, CHR_e, CTR_CLOSE_EM, PCT_PERIOD, PCT_PERIOD, PCT_PERIOD,
    CTR_ENDLINE,
};

//       Goemon:{em-yellow}Shut up!{/em}{endline}
static s16 scenario_text_03A8[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_G, CHR_o, CHR_e, CHR_m,
    CHR_o, CHR_n, PCT_COLON, CTR_EM_YELLOW, CHR_S, CHR_h, CHR_u, CHR_t, PCT_SPACE, CHR_u,
    CHR_p, PCT_EXCLAMATION, CTR_CLOSE_EM, CTR_ENDLINE,
};

//       Your {em-yellow}evil plans{/em} will end{newline}{endline}
static s16 scenario_text_03D8[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_Y, CHR_o, CHR_u, CHR_r,
    PCT_SPACE, CTR_EM_YELLOW, CHR_e, CHR_v, CHR_i, CHR_l, PCT_SPACE, CHR_p, CHR_l, CHR_a,
    CHR_n, CHR_s, CTR_CLOSE_EM, PCT_SPACE, CHR_w, CHR_i, CHR_l, CHR_l, PCT_SPACE, CHR_e,
    CHR_n, CHR_d, CTR_NEWLINE, CTR_ENDLINE,
};

//       as of now! {endline}
static s16 scenario_text_041C[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_a, CHR_s, PCT_SPACE, CHR_o,
    CHR_f, PCT_SPACE, CHR_n, CHR_o, CHR_w, PCT_EXCLAMATION, PCT_SPACE, CTR_ENDLINE,
};

//       And my name is not{newline}{endline}
static s16 scenario_text_0440[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_A, CHR_n, CHR_d, PCT_SPACE,
    CHR_m, CHR_y, PCT_SPACE, CHR_n, CHR_a, CHR_m, CHR_e, PCT_SPACE, CHR_i, CHR_s,
    PCT_SPACE, CHR_n, CHR_o, CHR_t, CTR_NEWLINE, CTR_ENDLINE,
};

//       {em-yellow}Fernandez{/em}!{endline}
static s16 scenario_text_0474[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CTR_EM_YELLOW, CHR_F, CHR_e, CHR_r,
    CHR_n, CHR_a, CHR_n, CHR_d, CHR_e, CHR_z, CTR_CLOSE_EM, PCT_EXCLAMATION, CTR_ENDLINE,
};

// {newline}{endline}
static s16 scenario_text_049C[] = {
    CTR_NEWLINE, CTR_ENDLINE,
};

//       It's  {em-yellow}{big}G o e m o n {/em}!{/big}{endline}
static s16 scenario_text_04A0[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_I, CHR_t, PCT_APOSTROPHE, CHR_s,
    PCT_SPACE, PCT_SPACE, CTR_EM_YELLOW, CTR_BIG, CHR_G, PCT_SPACE, CHR_o, PCT_SPACE, CHR_e, PCT_SPACE,
    CHR_m, PCT_SPACE, CHR_o, PCT_SPACE, CHR_n, PCT_SPACE, CTR_CLOSE_EM, PCT_EXCLAMATION, CTR_CLOSE_BIG, CTR_ENDLINE,
};

//       Go get him!{newline}{endline}
static s16 scenario_text_04DC[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_G, CHR_o, PCT_SPACE, CHR_g,
    CHR_e, CHR_t, PCT_SPACE, CHR_h, CHR_i, CHR_m, PCT_EXCLAMATION, CTR_NEWLINE, CTR_ENDLINE,
};

//        {em-yellow}{blink}IMPACT!!!{/blink}{/em}{endline}
static s16 scenario_text_0504[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CTR_EM_YELLOW, CTR_BLINK, CHR_I,
    CHR_M, CHR_P, CHR_A, CHR_C, CHR_T, PCT_EXCLAMATION, PCT_EXCLAMATION, PCT_EXCLAMATION, CTR_CLOSE_BLINK, CTR_CLOSE_EM,
    CTR_ENDLINE,
};

s32 scenario_code_finish_detoile[];

s32 scenario_code_finish_detoile[] = {

    // 0x05FC: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x0604: Store the value 32
    WTS, 32,

    // 0x060C: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x0614: Store the value 169
    WTS, 169,

    // 0x061C: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x0624: Store the value 11
    WTS, 11,

    // 0x062C: Store the next value in g_scenario_character_portrait
    STW, (s32)&D_8007785C_7845C,

    // 0x0634: Store the value 14
    WTS, 14,

    // 0x063C: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x0644: Store the next value in D_801C7770_1C8370
    STW, (s32)&D_801C7770_1C8370,

    // 0x064C: Store the value 1
    WTS, 1,

    // 0x0654: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x30A
    WTS, 0x30A,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x065C: Print text block "      Dancin':{em-yellow}That{/em}...{endline}"
    TXT, (s32)&scenario_text_00E0,

    // 0x0664: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x066C: Store the value 180
    WTS, 180,

    // 0x0674: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x067C: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0074,

    // 0x0684: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0110,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x306
    WTS, 0x306,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x068C: Print text block "      that cannot be... Me,{newline}{endline}"
    TXT, (s32)&scenario_text_0118,

    // 0x0694: Print text block "      a {em-yellow}big star{/em}, lose like this?{endline}"
    TXT, (s32)&scenario_text_0154,

    // 0x069C: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x06A4: Store the value 210
    WTS, 210,

    // 0x06AC: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x06B4: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0074,

    // 0x06BC: Store the next value in g_scenario_character_portrait
    STW, (s32)&D_8007785C_7845C,

    // 0x06C4: Store the value 28
    WTS, 28,

    // 0x06CC: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0110,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x356
    WTS, 0x356,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x06D4: Print text block "      Lily:{em-yellow}Awwwww!{/em}{endline}"
    TXT, (s32)&scenario_text_019C,

    // 0x06DC: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x06E4: Store the value 180
    WTS, 180,

    // 0x06EC: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x06F4: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0074,

    // 0x06FC: Store the next value in g_scenario_character_portrait
    STW, (s32)&D_8007785C_7845C,

    // 0x0704: Store the value 14
    WTS, 14,

    // 0x070C: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0110,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x302
    WTS, 0x302,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x0714: Print text block "      Dancin':{newline}{endline}"
    TXT, (s32)&scenario_text_000C,

    // 0x071C: Print text block "         But {em-yellow}Fernandez{/em}! {endline}"
    TXT, (s32)&scenario_text_01C8,

    // 0x0724: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x072C: Store the value 180
    WTS, 180,

    // 0x0734: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x073C: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0074,

    // 0x0744: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0110,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x308
    WTS, 0x308,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x074C: Print text block "      Don't think for a moment{newline}{endline}"
    TXT, (s32)&scenario_text_0200,

    // 0x0754: Print text block "      that you have won!{endline}"
    TXT, (s32)&scenario_text_0240,

    // 0x075C: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0764: Store the value 210
    WTS, 210,

    // 0x076C: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0774: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0074,

    // 0x077C: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0110,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x304
    WTS, 0x304,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x0784: Print text block "      As long as the {em-yellow}Instant Stage {newline}{endline}"
    TXT, (s32)&scenario_text_0274,

    // 0x078C: Print text block "      Beam{/em} remains in our control,{endline}"
    TXT, (s32)&scenario_text_02C0,

    // 0x0794: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x079C: Store the value 210
    WTS, 210,

    // 0x07A4: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x07AC: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0074,

    // 0x07B4: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0110,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x305
    WTS, 0x305,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x07BC: Print text block "      I'm certain we'll one day turn{newline}{endline}"
    TXT, (s32)&scenario_text_0308,

    // 0x07C4: Print text block "      {em-yellow}Japan{/em} into a {em-yellow}gorgeous stage{/em}...{endline}"
    TXT, (s32)&scenario_text_0354,

    // 0x07CC: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x07D4: Store the value 180
    WTS, 180,

    // 0x07DC: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x07E4: Store the next value in g_scenario_character_portrait
    STW, (s32)&D_8007785C_7845C,

    // 0x07EC: Store the value 256
    WTS, 256,

    // 0x07F4: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0074,

    // 0x07FC: Store the next value in g_scenario_character_portrait
    STW, (s32)&D_8007785C_7845C,

    // 0x0804: Store the value 0
    WTS, 0,

    // 0x080C: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x0814: Store the next value in D_801C7770_1C8370
    STW, (s32)&D_801C7770_1C8370,

    // 0x081C: Store the value 1
    WTS, 1,

    // 0x0824: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0110,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x332
    WTS, 0x332,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x082C: Print text block "      Goemon:{em-yellow}Shut up!{/em}{endline}"
    TXT, (s32)&scenario_text_03A8,

    // 0x0834: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x083C: Store the value 60
    WTS, 60,

    // 0x0844: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x084C: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0074,

    // 0x0854: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0110,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x335
    WTS, 0x335,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x085C: Print text block "      Your {em-yellow}evil plans{/em} will end{newline}{endline}"
    TXT, (s32)&scenario_text_03D8,

    // 0x0864: Print text block "      as of now! {endline}"
    TXT, (s32)&scenario_text_041C,

    // 0x086C: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0874: Store the value 180
    WTS, 180,

    // 0x087C: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0884: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0074,

    // 0x088C: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0110,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x333
    WTS, 0x333,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x0894: Print text block "      And my name is not{newline}{endline}"
    TXT, (s32)&scenario_text_0440,

    // 0x089C: Print text block "      {em-yellow}Fernandez{/em}!{endline}"
    TXT, (s32)&scenario_text_0474,

    // 0x08A4: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x08AC: Store the value 180
    WTS, 180,

    // 0x08B4: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x08BC: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0074,

    // 0x08C4: Store the next value in D_801C77D8_1C83D8
    STW, (s32)&D_801C77D8_1C83D8,

    // 0x08CC: Store the value 100
    WTS, 100,

    // 0x08D4: Store the next value in D_801C7798_1C8398
    STW, (s32)&D_801C7798_1C8398,

    // 0x08DC: Store the value 1
    WTS, 1,

    // 0x08E4: Print text block "{newline}{endline}"
    TXT, (s32)&scenario_text_049C,

    // 0x08EC: Print text block "{newline}{endline}"
    TXT, (s32)&scenario_text_049C,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x320
    WTS, 0x320,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x08F4: Print text block "      It's  {em-yellow}{big}G o e m o n {/em}!{/big}{endline}"
    TXT, (s32)&scenario_text_04A0,

    // 0x08FC: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0904: Store the value 120
    WTS, 120,

    // 0x090C: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0914: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0074,

    // 0x091C: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0110,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x323
    WTS, 0x323,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x0924: Print text block "      Go get him!{newline}{endline}"
    TXT, (s32)&scenario_text_04DC,

    // 0x092C: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0934: Store the value 60
    WTS, 60,

    // 0x093C: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0944: Store the next value in D_801C77D8_1C83D8
    STW, (s32)&D_801C77D8_1C83D8,

    // 0x094C: Store the value 100
    WTS, 100,

    // 0x0954: Store the next value in D_801C7798_1C8398
    STW, (s32)&D_801C7798_1C8398,

    // 0x095C: Store the value 1
    WTS, 1,

    // 0x0964: Print text block "       {em-yellow}{blink}IMPACT!!!{/blink}{/em}{endline}"
    TXT, (s32)&scenario_text_0504,

    // 0x096C: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0974: Store the value 120
    WTS, 120,

    // 0x097C: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0984: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_00DC,

    // 0x098C: End scenario script
    END,
};