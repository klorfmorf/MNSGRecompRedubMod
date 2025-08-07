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

// Store Manager:What are you guys{newline}{endline}
static s16 scenario_text_000C[] = {
    CHR_S, CHR_t, CHR_o, CHR_r, CHR_e, PCT_SPACE, CHR_M, CHR_a, CHR_n, CHR_a,
    CHR_g, CHR_e, CHR_r, PCT_COLON, CHR_W, CHR_h, CHR_a, CHR_t, PCT_SPACE, CHR_a,
    CHR_r, CHR_e, PCT_SPACE, CHR_y, CHR_o, CHR_u, PCT_SPACE, CHR_g, CHR_u, CHR_y,
    CHR_s, CTR_NEWLINE, CTR_ENDLINE,
};

//            doing? Leave right now!{endline}
static s16 scenario_text_0050[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE,
    PCT_SPACE, CHR_d, CHR_o, CHR_i, CHR_n, CHR_g, PCT_QUESTION, PCT_SPACE, CHR_L, CHR_e,
    CHR_a, CHR_v, CHR_e, PCT_SPACE, CHR_r, CHR_i, CHR_g, CHR_h, CHR_t, PCT_SPACE,
    CHR_n, CHR_o, CHR_w, PCT_EXCLAMATION, CTR_ENDLINE,
};

// {end}{endline}
static s16 scenario_text_0098[] = {
    CTR_END, CTR_ENDLINE,
};

// Store Manager:Never come again,{newline}{endline}
static s16 scenario_text_009C[] = {
    CHR_S, CHR_t, CHR_o, CHR_r, CHR_e, PCT_SPACE, CHR_M, CHR_a, CHR_n, CHR_a,
    CHR_g, CHR_e, CHR_r, PCT_COLON, CHR_N, CHR_e, CHR_v, CHR_e, CHR_r, PCT_SPACE,
    CHR_c, CHR_o, CHR_m, CHR_e, PCT_SPACE, CHR_a, CHR_g, CHR_a, CHR_i, CHR_n,
    PCT_COMMA, CTR_NEWLINE, CTR_ENDLINE,
};

//            you punks!{endline}
static s16 scenario_text_00E0[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE,
    PCT_SPACE, CHR_y, CHR_o, CHR_u, PCT_SPACE, CHR_p, CHR_u, CHR_n, CHR_k, CHR_s,
    PCT_EXCLAMATION, CTR_ENDLINE,
};

// Goemon:{em-yellow}Ebisumaru{/em}!{endline}
static s16 scenario_text_010C[] = {
    CHR_G, CHR_o, CHR_e, CHR_m, CHR_o, CHR_n, PCT_COLON, CTR_EM_YELLOW, CHR_E, CHR_b,
    CHR_i, CHR_s, CHR_u, CHR_m, CHR_a, CHR_r, CHR_u, CTR_CLOSE_EM, PCT_EXCLAMATION, CTR_ENDLINE,
};

// {newwindow}{endline}
static s16 scenario_text_0134[] = {
    CTR_NEWWINDOW, CTR_ENDLINE,
};

// Why,{newline}{endline}
static s16 scenario_text_0138[] = {
    CHR_W, CHR_h, CHR_y, PCT_COMMA, CTR_NEWLINE, CTR_ENDLINE,
};

// you've taken all your {em-yellow}clothes off{/em}!{endline}
static s16 scenario_text_0144[] = {
    CHR_y, CHR_o, CHR_u, PCT_APOSTROPHE, CHR_v, CHR_e, PCT_SPACE, CHR_t, CHR_a, CHR_k,
    CHR_e, CHR_n, PCT_SPACE, CHR_a, CHR_l, CHR_l, PCT_SPACE, CHR_y, CHR_o, CHR_u,
    CHR_r, PCT_SPACE, CTR_EM_YELLOW, CHR_c, CHR_l, CHR_o, CHR_t, CHR_h, CHR_e, CHR_s,
    PCT_SPACE, CHR_o, CHR_f, CHR_f, CTR_CLOSE_EM, PCT_EXCLAMATION, CTR_ENDLINE,
};

// Ebisumaru:I thought that I could{newline}{endline}
static s16 scenario_text_0190[] = {
    CHR_E, CHR_b, CHR_i, CHR_s, CHR_u, CHR_m, CHR_a, CHR_r, CHR_u, PCT_COLON,
    CHR_I, PCT_SPACE, CHR_t, CHR_h, CHR_o, CHR_u, CHR_g, CHR_h, CHR_t, PCT_SPACE,
    CHR_t, CHR_h, CHR_a, CHR_t, PCT_SPACE, CHR_I, PCT_SPACE, CHR_c, CHR_o, CHR_u,
    CHR_l, CHR_d, CTR_NEWLINE, CTR_ENDLINE,
};

//         negotiate a {em-yellow}discount{/em}...{endline}
static s16 scenario_text_01D4[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_n, CHR_e,
    CHR_g, CHR_o, CHR_t, CHR_i, CHR_a, CHR_t, CHR_e, PCT_SPACE, CHR_a, PCT_SPACE,
    CTR_EM_YELLOW, CHR_d, CHR_i, CHR_s, CHR_c, CHR_o, CHR_u, CHR_n, CHR_t, CTR_CLOSE_EM,
    PCT_PERIOD, PCT_PERIOD, PCT_PERIOD, CTR_ENDLINE,
};

// with my {em-yellow}hypnotic dance{/em}.{endline}
static s16 scenario_text_0218[] = {
    CHR_w, CHR_i, CHR_t, CHR_h, PCT_SPACE, CHR_m, CHR_y, PCT_SPACE, CTR_EM_YELLOW, CHR_h,
    CHR_y, CHR_p, CHR_n, CHR_o, CHR_t, CHR_i, CHR_c, PCT_SPACE, CHR_d, CHR_a,
    CHR_n, CHR_c, CHR_e, CTR_CLOSE_EM, PCT_PERIOD, CTR_ENDLINE,
};

// Goemon:Discount?!{endline}
static s16 scenario_text_024C[] = {
    CHR_G, CHR_o, CHR_e, CHR_m, CHR_o, CHR_n, PCT_COLON, CHR_D, CHR_i, CHR_s,
    CHR_c, CHR_o, CHR_u, CHR_n, CHR_t, PCT_QUESTION, PCT_EXCLAMATION, CTR_ENDLINE,
};

// We've been thrown out of the store{newline}{endline}
static s16 scenario_text_0270[] = {
    CHR_W, CHR_e, PCT_APOSTROPHE, CHR_v, CHR_e, PCT_SPACE, CHR_b, CHR_e, CHR_e, CHR_n,
    PCT_SPACE, CHR_t, CHR_h, CHR_r, CHR_o, CHR_w, CHR_n, PCT_SPACE, CHR_o, CHR_u,
    CHR_t, PCT_SPACE, CHR_o, CHR_f, PCT_SPACE, CHR_t, CHR_h, CHR_e, PCT_SPACE, CHR_s,
    CHR_t, CHR_o, CHR_r, CHR_e, CTR_NEWLINE, CTR_ENDLINE,
};

// because of your dance.{endline}
static s16 scenario_text_02B8[] = {
    CHR_b, CHR_e, CHR_c, CHR_a, CHR_u, CHR_s, CHR_e, PCT_SPACE, CHR_o, CHR_f,
    PCT_SPACE, CHR_y, CHR_o, CHR_u, CHR_r, PCT_SPACE, CHR_d, CHR_a, CHR_n, CHR_c,
    CHR_e, PCT_PERIOD, CTR_ENDLINE,
};

// Ebisumaru:He just couldn't{newline}{endline}
static s16 scenario_text_02E8[] = {
    CHR_E, CHR_b, CHR_i, CHR_s, CHR_u, CHR_m, CHR_a, CHR_r, CHR_u, PCT_COLON,
    CHR_H, CHR_e, PCT_SPACE, CHR_j, CHR_u, CHR_s, CHR_t, PCT_SPACE, CHR_c, CHR_o,
    CHR_u, CHR_l, CHR_d, CHR_n, PCT_APOSTROPHE, CHR_t, CTR_NEWLINE, CTR_ENDLINE,
};

//         understand the {em-yellow}beauty{/em} in...{endline}
static s16 scenario_text_0320[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_u, CHR_n,
    CHR_d, CHR_e, CHR_r, CHR_s, CHR_t, CHR_a, CHR_n, CHR_d, PCT_SPACE, CHR_t,
    CHR_h, CHR_e, PCT_SPACE, CTR_EM_YELLOW, CHR_b, CHR_e, CHR_a, CHR_u, CHR_t, CHR_y,
    CTR_CLOSE_EM, PCT_SPACE, CHR_i, CHR_n, PCT_PERIOD, PCT_PERIOD, PCT_PERIOD, CTR_ENDLINE,
};

//          {big}m e ! {/big}{endline}
static s16 scenario_text_036C[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CTR_BIG,
    CHR_m, PCT_SPACE, CHR_e, PCT_SPACE, PCT_EXCLAMATION, PCT_SPACE, CTR_CLOSE_BIG, CTR_ENDLINE,
};

// Goemon:You worry me.{endline}
static s16 scenario_text_0390[] = {
    CHR_G, CHR_o, CHR_e, CHR_m, CHR_o, CHR_n, PCT_COLON, CHR_Y, CHR_o, CHR_u,
    PCT_SPACE, CHR_w, CHR_o, CHR_r, CHR_r, CHR_y, PCT_SPACE, CHR_m, CHR_e, PCT_PERIOD,
    CTR_ENDLINE,
};

// Goemon:What, what's happening!{endline}
static s16 scenario_text_03BC[] = {
    CHR_G, CHR_o, CHR_e, CHR_m, CHR_o, CHR_n, PCT_COLON, CHR_W, CHR_h, CHR_a,
    CHR_t, PCT_COMMA, PCT_SPACE, CHR_w, CHR_h, CHR_a, CHR_t, PCT_APOSTROPHE, CHR_s, PCT_SPACE,
    CHR_h, CHR_a, CHR_p, CHR_p, CHR_e, CHR_n, CHR_i, CHR_n, CHR_g, PCT_EXCLAMATION,
    CTR_ENDLINE,
};

// Ebisumaru:Huh?!{endline}
static s16 scenario_text_03FC[] = {
    CHR_E, CHR_b, CHR_i, CHR_s, CHR_u, CHR_m, CHR_a, CHR_r, CHR_u, PCT_COLON,
    CHR_H, CHR_u, CHR_h, PCT_QUESTION, PCT_EXCLAMATION, CTR_ENDLINE,
};

// Goemon:What was that great{newline}{endline}
static s16 scenario_text_041C[] = {
    CHR_G, CHR_o, CHR_e, CHR_m, CHR_o, CHR_n, PCT_COLON, CHR_W, CHR_h, CHR_a,
    CHR_t, PCT_SPACE, CHR_w, CHR_a, CHR_s, PCT_SPACE, CHR_t, CHR_h, CHR_a, CHR_t,
    PCT_SPACE, CHR_g, CHR_r, CHR_e, CHR_a, CHR_t, CTR_NEWLINE, CTR_ENDLINE,
};

//       big thing just now?{endline}
static s16 scenario_text_0454[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_b, CHR_i, CHR_g, PCT_SPACE,
    CHR_t, CHR_h, CHR_i, CHR_n, CHR_g, PCT_SPACE, CHR_j, CHR_u, CHR_s, CHR_t,
    PCT_SPACE, CHR_n, CHR_o, CHR_w, PCT_QUESTION, CTR_ENDLINE,
};

// Ebisumaru:Goemon!{endline}
static s16 scenario_text_0488[] = {
    CHR_E, CHR_b, CHR_i, CHR_s, CHR_u, CHR_m, CHR_a, CHR_r, CHR_u, PCT_COLON,
    CHR_G, CHR_o, CHR_e, CHR_m, CHR_o, CHR_n, PCT_EXCLAMATION, CTR_ENDLINE,
};

//   {newline}{endline}
static s16 scenario_text_04AC[] = {
    PCT_SPACE, PCT_SPACE, CTR_NEWLINE, CTR_ENDLINE,
};

// Isn't that the direction to{newline}{endline}
static s16 scenario_text_04B4[] = {
    CHR_I, CHR_s, CHR_n, PCT_APOSTROPHE, CHR_t, PCT_SPACE, CHR_t, CHR_h, CHR_a, CHR_t,
    PCT_SPACE, CHR_t, CHR_h, CHR_e, PCT_SPACE, CHR_d, CHR_i, CHR_r, CHR_e, CHR_c,
    CHR_t, CHR_i, CHR_o, CHR_n, PCT_SPACE, CHR_t, CHR_o, CTR_NEWLINE, CTR_ENDLINE,
};

// {em-yellow}Oedo Castle{/em}?{endline}
static s16 scenario_text_04F0[] = {
    CTR_EM_YELLOW, CHR_O, CHR_e, CHR_d, CHR_o, PCT_SPACE, CHR_C, CHR_a, CHR_s, CHR_t,
    CHR_l, CHR_e, CTR_CLOSE_EM, PCT_QUESTION, CTR_ENDLINE,
};

// Baron:I've arrived at my destination!{endline}
static s16 scenario_text_0510[] = {
    CHR_B, CHR_a, CHR_r, CHR_o, CHR_n, PCT_COLON, CHR_I, PCT_APOSTROPHE, CHR_v, CHR_e,
    PCT_SPACE, CHR_a, CHR_r, CHR_r, CHR_i, CHR_v, CHR_e, CHR_d, PCT_SPACE, CHR_a,
    CHR_t, PCT_SPACE, CHR_m, CHR_y, PCT_SPACE, CHR_d, CHR_e, CHR_s, CHR_t, CHR_i,
    CHR_n, CHR_a, CHR_t, CHR_i, CHR_o, CHR_n, PCT_EXCLAMATION, CTR_ENDLINE,
};

// Mystery Man:{newline}{endline}
static s16 scenario_text_055C[] = {
    CHR_M, CHR_y, CHR_s, CHR_t, CHR_e, CHR_r, CHR_y, PCT_SPACE, CHR_M, CHR_a,
    CHR_n, PCT_COLON, CTR_NEWLINE, CTR_ENDLINE,
};

//  Hmm! Let's first attack this castle!{endline}
static s16 scenario_text_0578[] = {
    PCT_SPACE, CHR_H, CHR_m, CHR_m, PCT_EXCLAMATION, PCT_SPACE, CHR_L, CHR_e, CHR_t, PCT_APOSTROPHE,
    CHR_s, PCT_SPACE, CHR_f, CHR_i, CHR_r, CHR_s, CHR_t, PCT_SPACE, CHR_a, CHR_t,
    CHR_t, CHR_a, CHR_c, CHR_k, PCT_SPACE, CHR_t, CHR_h, CHR_i, CHR_s, PCT_SPACE,
    CHR_c, CHR_a, CHR_s, CHR_t, CHR_l, CHR_e, PCT_EXCLAMATION, CTR_ENDLINE,
};

// Mystery Woman:{newline}{endline}
static s16 scenario_text_05C4[] = {
    CHR_M, CHR_y, CHR_s, CHR_t, CHR_e, CHR_r, CHR_y, PCT_SPACE, CHR_W, CHR_o,
    CHR_m, CHR_a, CHR_n, PCT_COLON, CTR_NEWLINE, CTR_ENDLINE,
};

//       O-o, ho, ho, ho, ho, ho, ho!{endline}
static s16 scenario_text_05E4[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_O, PCT_DASH, CHR_o, PCT_COMMA,
    PCT_SPACE, CHR_h, CHR_o, PCT_COMMA, PCT_SPACE, CHR_h, CHR_o, PCT_COMMA, PCT_SPACE, CHR_h,
    CHR_o, PCT_COMMA, PCT_SPACE, CHR_h, CHR_o, PCT_COMMA, PCT_SPACE, CHR_h, CHR_o, PCT_COMMA,
    PCT_SPACE, CHR_h, CHR_o, PCT_EXCLAMATION, CTR_ENDLINE,
};

// Lord:Well, well, well.{newline}{endline}
static s16 scenario_text_062C[] = {
    CHR_L, CHR_o, CHR_r, CHR_d, PCT_COLON, CHR_W, CHR_e, CHR_l, CHR_l, PCT_COMMA,
    PCT_SPACE, CHR_w, CHR_e, CHR_l, CHR_l, PCT_COMMA, PCT_SPACE, CHR_w, CHR_e, CHR_l,
    CHR_l, PCT_PERIOD, CTR_NEWLINE, CTR_ENDLINE,
};

//     Isn't it so peaceful here.{endline}
static s16 scenario_text_065C[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_I, CHR_s, CHR_n, PCT_APOSTROPHE, CHR_t, PCT_SPACE,
    CHR_i, CHR_t, PCT_SPACE, CHR_s, CHR_o, PCT_SPACE, CHR_p, CHR_e, CHR_a, CHR_c,
    CHR_e, CHR_f, CHR_u, CHR_l, PCT_SPACE, CHR_h, CHR_e, CHR_r, CHR_e, PCT_PERIOD,
    CTR_ENDLINE,
};

// Princess Yuki:{em-yellow}Wait{/em}!{newline}{endline}
static s16 scenario_text_069C[] = {
    CHR_P, CHR_r, CHR_i, CHR_n, CHR_c, CHR_e, CHR_s, CHR_s, PCT_SPACE, CHR_Y,
    CHR_u, CHR_k, CHR_i, PCT_COLON, CTR_EM_YELLOW, CHR_W, CHR_a, CHR_i, CHR_t, CTR_CLOSE_EM,
    PCT_EXCLAMATION, CTR_NEWLINE, CTR_ENDLINE,
};

//     What's that commotion outside?{endline}
static s16 scenario_text_06CC[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_W, CHR_h, CHR_a, CHR_t, PCT_APOSTROPHE, CHR_s,
    PCT_SPACE, CHR_t, CHR_h, CHR_a, CHR_t, PCT_SPACE, CHR_c, CHR_o, CHR_m, CHR_m,
    CHR_o, CHR_t, CHR_i, CHR_o, CHR_n, PCT_SPACE, CHR_o, CHR_u, CHR_t, CHR_s,
    CHR_i, CHR_d, CHR_e, PCT_QUESTION, CTR_ENDLINE,
};

// Lord:{newline}{endline}
static s16 scenario_text_0714[] = {
    CHR_L, CHR_o, CHR_r, CHR_d, PCT_COLON, CTR_NEWLINE, CTR_ENDLINE,
};

//     {em-yellow}{blink}WHAT'S GOING ON!!{/blink}{/em}{endline}
static s16 scenario_text_0724[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CTR_EM_YELLOW, CTR_BLINK, CHR_W, CHR_H, CHR_A, CHR_T,
    PCT_APOSTROPHE, CHR_S, PCT_SPACE, CHR_G, CHR_O, CHR_I, CHR_N, CHR_G, PCT_SPACE, CHR_O,
    CHR_N, PCT_EXCLAMATION, PCT_EXCLAMATION, CTR_CLOSE_BLINK, CTR_CLOSE_EM, CTR_ENDLINE,
};

// Mystery Man:If we just proceed{newline}{endline}
static s16 scenario_text_0758[] = {
    CHR_M, CHR_y, CHR_s, CHR_t, CHR_e, CHR_r, CHR_y, PCT_SPACE, CHR_M, CHR_a,
    CHR_n, PCT_COLON, CHR_I, CHR_f, PCT_SPACE, CHR_w, CHR_e, PCT_SPACE, CHR_j, CHR_u,
    CHR_s, CHR_t, PCT_SPACE, CHR_p, CHR_r, CHR_o, CHR_c, CHR_e, CHR_e, CHR_d,
    CTR_NEWLINE, CTR_ENDLINE,
};

//          with our cunning {em-yellow}plans{/em}.{endline}
static s16 scenario_text_0798[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_w,
    CHR_i, CHR_t, CHR_h, PCT_SPACE, CHR_o, CHR_u, CHR_r, PCT_SPACE, CHR_c, CHR_u,
    CHR_n, CHR_n, CHR_i, CHR_n, CHR_g, PCT_SPACE, CTR_EM_YELLOW, CHR_p, CHR_l, CHR_a,
    CHR_n, CHR_s, CTR_CLOSE_EM, PCT_PERIOD, CTR_ENDLINE,
};

// Huh huh huh huh huh huh huh huh{newline}{endline}
static s16 scenario_text_07E0[] = {
    CHR_H, CHR_u, CHR_h, PCT_SPACE, CHR_h, CHR_u, CHR_h, PCT_SPACE, CHR_h, CHR_u,
    CHR_h, PCT_SPACE, CHR_h, CHR_u, CHR_h, PCT_SPACE, CHR_h, CHR_u, CHR_h, PCT_SPACE,
    CHR_h, CHR_u, CHR_h, PCT_SPACE, CHR_h, CHR_u, CHR_h, PCT_SPACE, CHR_h, CHR_u,
    CHR_h, CTR_NEWLINE, CTR_ENDLINE,
};

// huh huh huh huh huh huh huh huh!{endline}
static s16 scenario_text_0824[] = {
    CHR_h, CHR_u, CHR_h, PCT_SPACE, CHR_h, CHR_u, CHR_h, PCT_SPACE, CHR_h, CHR_u,
    CHR_h, PCT_SPACE, CHR_h, CHR_u, CHR_h, PCT_SPACE, CHR_h, CHR_u, CHR_h, PCT_SPACE,
    CHR_h, CHR_u, CHR_h, PCT_SPACE, CHR_h, CHR_u, CHR_h, PCT_SPACE, CHR_h, CHR_u,
    CHR_h, PCT_EXCLAMATION, CTR_ENDLINE,
};

// Goemon:Oh no, Oedo Castle.{endline}
static s16 scenario_text_0868[] = {
    CHR_G, CHR_o, CHR_e, CHR_m, CHR_o, CHR_n, PCT_COLON, CHR_O, CHR_h, PCT_SPACE,
    CHR_n, CHR_o, PCT_COMMA, PCT_SPACE, CHR_O, CHR_e, CHR_d, CHR_o, PCT_SPACE, CHR_C,
    CHR_a, CHR_s, CHR_t, CHR_l, CHR_e, PCT_PERIOD, CTR_ENDLINE,
};

// Ebisumaru:The {em-yellow}Lord's place{/em} again?{endline}
static s16 scenario_text_08A0[] = {
    CHR_E, CHR_b, CHR_i, CHR_s, CHR_u, CHR_m, CHR_a, CHR_r, CHR_u, PCT_COLON,
    CHR_T, CHR_h, CHR_e, PCT_SPACE, CTR_EM_YELLOW, CHR_L, CHR_o, CHR_r, CHR_d, PCT_APOSTROPHE,
    CHR_s, PCT_SPACE, CHR_p, CHR_l, CHR_a, CHR_c, CHR_e, CTR_CLOSE_EM, PCT_SPACE, CHR_a,
    CHR_g, CHR_a, CHR_i, CHR_n, PCT_QUESTION, CTR_ENDLINE,
};

// It's been really nightmare for{newline}{endline}
static s16 scenario_text_08E8[] = {
    CHR_I, CHR_t, PCT_APOSTROPHE, CHR_s, PCT_SPACE, CHR_b, CHR_e, CHR_e, CHR_n, PCT_SPACE,
    CHR_r, CHR_e, CHR_a, CHR_l, CHR_l, CHR_y, PCT_SPACE, CHR_n, CHR_i, CHR_g,
    CHR_h, CHR_t, CHR_m, CHR_a, CHR_r, CHR_e, PCT_SPACE, CHR_f, CHR_o, CHR_r,
    CTR_NEWLINE, CTR_ENDLINE,
};

// them recently.{endline}
static s16 scenario_text_0928[] = {
    CHR_t, CHR_h, CHR_e, CHR_m, PCT_SPACE, CHR_r, CHR_e, CHR_c, CHR_e, CHR_n,
    CHR_t, CHR_l, CHR_y, PCT_PERIOD, CTR_ENDLINE,
};

// Goemon:In any case, we can't{newline}{endline}
static s16 scenario_text_0948[] = {
    CHR_G, CHR_o, CHR_e, CHR_m, CHR_o, CHR_n, PCT_COLON, CHR_I, CHR_n, PCT_SPACE,
    CHR_a, CHR_n, CHR_y, PCT_SPACE, CHR_c, CHR_a, CHR_s, CHR_e, PCT_COMMA, PCT_SPACE,
    CHR_w, CHR_e, PCT_SPACE, CHR_c, CHR_a, CHR_n, PCT_APOSTROPHE, CHR_t, CTR_NEWLINE, CTR_ENDLINE,
};

//       just sit around here!{endline}
static s16 scenario_text_0984[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_j, CHR_u, CHR_s, CHR_t,
    PCT_SPACE, CHR_s, CHR_i, CHR_t, PCT_SPACE, CHR_a, CHR_r, CHR_o, CHR_u, CHR_n,
    CHR_d, PCT_SPACE, CHR_h, CHR_e, CHR_r, CHR_e, PCT_EXCLAMATION, CTR_ENDLINE,
};

// Follow me, Ebisumaru!{endline}
static s16 scenario_text_09BC[] = {
    CHR_F, CHR_o, CHR_l, CHR_l, CHR_o, CHR_w, PCT_SPACE, CHR_m, CHR_e, PCT_COMMA,
    PCT_SPACE, CHR_E, CHR_b, CHR_i, CHR_s, CHR_u, CHR_m, CHR_a, CHR_r, CHR_u,
    PCT_EXCLAMATION, CTR_ENDLINE,
};

// Ebisumaru:{em-yellow}Wait for me{/em}, Goemon!{endline}
static s16 scenario_text_09E8[] = {
    CHR_E, CHR_b, CHR_i, CHR_s, CHR_u, CHR_m, CHR_a, CHR_r, CHR_u, PCT_COLON,
    CTR_EM_YELLOW, CHR_W, CHR_a, CHR_i, CHR_t, PCT_SPACE, CHR_f, CHR_o, CHR_r, PCT_SPACE,
    CHR_m, CHR_e, CTR_CLOSE_EM, PCT_COMMA, PCT_SPACE, CHR_G, CHR_o, CHR_e, CHR_m, CHR_o,
    CHR_n, PCT_EXCLAMATION, CTR_ENDLINE,
};

// I haven't changed yet!{endline}
static s16 scenario_text_0A2C[] = {
    CHR_I, PCT_SPACE, CHR_h, CHR_a, CHR_v, CHR_e, CHR_n, PCT_APOSTROPHE, CHR_t, PCT_SPACE,
    CHR_c, CHR_h, CHR_a, CHR_n, CHR_g, CHR_e, CHR_d, PCT_SPACE, CHR_y, CHR_e,
    CHR_t, PCT_EXCLAMATION, CTR_ENDLINE,
};

// Give me a moment to go home and{newline}{endline}
static s16 scenario_text_0A5C[] = {
    CHR_G, CHR_i, CHR_v, CHR_e, PCT_SPACE, CHR_m, CHR_e, PCT_SPACE, CHR_a, PCT_SPACE,
    CHR_m, CHR_o, CHR_m, CHR_e, CHR_n, CHR_t, PCT_SPACE, CHR_t, CHR_o, PCT_SPACE,
    CHR_g, CHR_o, PCT_SPACE, CHR_h, CHR_o, CHR_m, CHR_e, PCT_SPACE, CHR_a, CHR_n,
    CHR_d, CTR_NEWLINE, CTR_ENDLINE,
};

// get changed into something decent.{endline}
static s16 scenario_text_0AA0[] = {
    CHR_g, CHR_e, CHR_t, PCT_SPACE, CHR_c, CHR_h, CHR_a, CHR_n, CHR_g, CHR_e,
    CHR_d, PCT_SPACE, CHR_i, CHR_n, CHR_t, CHR_o, PCT_SPACE, CHR_s, CHR_o, CHR_m,
    CHR_e, CHR_t, CHR_h, CHR_i, CHR_n, CHR_g, PCT_SPACE, CHR_d, CHR_e, CHR_c,
    CHR_e, CHR_n, CHR_t, PCT_PERIOD, CTR_ENDLINE,
};

// Goemon:Aw, heck.{endline}
static s16 scenario_text_0AE8[] = {
    CHR_G, CHR_o, CHR_e, CHR_m, CHR_o, CHR_n, PCT_COLON, CHR_A, CHR_w, PCT_COMMA,
    PCT_SPACE, CHR_h, CHR_e, CHR_c, CHR_k, PCT_PERIOD, CTR_ENDLINE,
};

// Well, hurry up.{endline}
static s16 scenario_text_0B0C[] = {
    CHR_W, CHR_e, CHR_l, CHR_l, PCT_COMMA, PCT_SPACE, CHR_h, CHR_u, CHR_r, CHR_r,
    CHR_y, PCT_SPACE, CHR_u, CHR_p, PCT_PERIOD, CTR_ENDLINE,
};

s32 scenario_code_leave_right_now[];
s32 scenario_code_you_punks[];
s32 scenario_code_because_of_your_dance[];
s32 scenario_code_negotiate_a_discount[];
s32 scenario_code_whats_happening[];
s32 scenario_code_great_big_thing[];
s32 scenario_code_i_ve_arrived[];
s32 scenario_code_first_attack_this_castle[];
s32 scenario_code_isnt_it_so_peaceful[];
s32 scenario_code_whats_going_on[];
s32 scenario_code_if_we_just_proceed[];
s32 scenario_code_oh_no_oedo_castle[];
s32 scenario_code_in_any_case[];

s32 scenario_code_leave_right_now[] = {

    // 0x0B2C: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x0B34: Store the value 32
    WTS, 32,

    // 0x0B3C: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x0B44: Store the value 169
    WTS, 169,

    // 0x0B4C: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x0B54: Store the value 11
    WTS, 11,

    // 0x0B5C: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x0B64: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x351
    WTS, 0x351,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x0B6C: Print text block "Store Manager:What are you guys{newline}{endline}"
    TXT, (s32)&scenario_text_000C,

    // 0x0B74: Print text block "           doing? Leave right now!{endline}"
    TXT, (s32)&scenario_text_0050,

    // 0x0B7C: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0B84: Store the value 180
    WTS, 180,

    // 0x0B8C: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0B94: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_0098,

    // 0x0B9C: End scenario script
    END,
};

s32 scenario_code_you_punks[] = {

    // 0x0BA0: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x0BA8: Store the value 32
    WTS, 32,

    // 0x0BB0: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x0BB8: Store the value 169
    WTS, 169,

    // 0x0BC0: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x0BC8: Store the value 11
    WTS, 11,

    // 0x0BD0: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x0BD8: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x350
    WTS, 0x350,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x0BE0: Print text block "Store Manager:Never come again,{newline}{endline}"
    TXT, (s32)&scenario_text_009C,

    // 0x0BE8: Print text block "           you punks!{endline}"
    TXT, (s32)&scenario_text_00E0,

    // 0x0BF0: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0BF8: Store the value 180
    WTS, 180,

    // 0x0C00: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0C08: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_0098,

    // 0x0C10: End scenario script
    END,
};

s32 scenario_code_because_of_your_dance[] = {

    // 0x0C14: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x0C1C: Store the value 32
    WTS, 32,

    // 0x0C24: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x0C2C: Store the value 169
    WTS, 169,

    // 0x0C34: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x0C3C: Store the value 11
    WTS, 11,

    // 0x0C44: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x0C4C: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x31E
    WTS, 0x31E,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x0C54: Print text block "Goemon:{em-yellow}Ebisumaru{/em}!{endline}"
    TXT, (s32)&scenario_text_010C,

    // 0x0C5C: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0C64: Store the value 150
    WTS, 150,

    // 0x0C6C: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0C74: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0134,

    // 0x0C7C: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x334
    WTS, 0x334,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x0C84: Print text block "Why,{newline}{endline}"
    TXT, (s32)&scenario_text_0138,

    // 0x0C8C: Print text block "you've taken all your {em-yellow}clothes off{/em}!{endline}"
    TXT, (s32)&scenario_text_0144,

    // 0x0C94: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0C9C: Store the value 180
    WTS, 180,

    // 0x0CA4: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0CAC: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_0098,

    // 0x0CB4: End scenario script
    END,
};

s32 scenario_code_negotiate_a_discount[] = {

    // 0x0CB8: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x0CC0: Store the value 32
    WTS, 32,

    // 0x0CC8: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x0CD0: Store the value 169
    WTS, 169,

    // 0x0CD8: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x0CE0: Store the value 11
    WTS, 11,

    // 0x0CE8: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x0CF0: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x316
    WTS, 0x316,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x0CF8: Print text block "Ebisumaru:I thought that I could{newline}{endline}"
    TXT, (s32)&scenario_text_0190,

    // 0x0D00: Print text block "        negotiate a {em-yellow}discount{/em}...{endline}"
    TXT, (s32)&scenario_text_01D4,

    // 0x0D08: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0D10: Store the value 160
    WTS, 160,

    // 0x0D18: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0D20: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0134,

    // 0x0D28: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // 0x0D30: Print text block "with my {em-yellow}hypnotic dance{/em}.{endline}"
    TXT, (s32)&scenario_text_0218,

    // 0x0D38: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0D40: Store the value 150
    WTS, 150,

    // 0x0D48: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0D50: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0134,

    // 0x0D58: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x336
    WTS, 0x336,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x0D60: Print text block "Goemon:Discount?!{endline}"
    TXT, (s32)&scenario_text_024C,

    // 0x0D68: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0D70: Store the value 60
    WTS, 60,

    // 0x0D78: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0D80: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0134,

    // 0x0D88: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // 0x0D90: Print text block "We've been thrown out of the store{newline}{endline}"
    TXT, (s32)&scenario_text_0270,

    // 0x0D98: Print text block "because of your dance.{endline}"
    TXT, (s32)&scenario_text_02B8,

    // 0x0DA0: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0DA8: Store the value 160
    WTS, 160,

    // 0x0DB0: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0DB8: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0134,

    // 0x0DC0: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x30C
    WTS, 0x30C,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x0DC8: Print text block "Ebisumaru:He just couldn't{newline}{endline}"
    TXT, (s32)&scenario_text_02E8,

    // 0x0DD0: Print text block "        understand the {em-yellow}beauty{/em} in...{endline}"
    TXT, (s32)&scenario_text_0320,

    // 0x0DD8: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0DE0: Store the value 120
    WTS, 120,

    // 0x0DE8: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0DF0: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0134,

    // 0x0DF8: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // 0x0E00: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // 0x0E08: Print text block "         {big}m e ! {/big}{endline}"
    TXT, (s32)&scenario_text_036C,

    // 0x0E10: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0E18: Store the value 120
    WTS, 120,

    // 0x0E20: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0E28: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0134,

    // 0x0E30: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x327
    WTS, 0x327,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x0E38: Print text block "Goemon:You worry me.{endline}"
    TXT, (s32)&scenario_text_0390,

    // 0x0E40: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0E48: Store the value 180
    WTS, 180,

    // 0x0E50: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0E58: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_0098,

    // 0x0E60: End scenario script
    END,
};

s32 scenario_code_whats_happening[] = {

    // 0x0E64: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x0E6C: Store the value 32
    WTS, 32,

    // 0x0E74: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x0E7C: Store the value 169
    WTS, 169,

    // 0x0E84: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x0E8C: Store the value 11
    WTS, 11,

    // 0x0E94: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x0E9C: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x328
    WTS, 0x328,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x0EA4: Print text block "Goemon:What, what's happening!{endline}"
    TXT, (s32)&scenario_text_03BC,

    // 0x0EAC: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0EB4: Store the value 90
    WTS, 90,

    // 0x0EBC: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0EC4: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0134,

    // 0x0ECC: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x314
    WTS, 0x314,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x0ED4: Print text block "Ebisumaru:Huh?!{endline}"
    TXT, (s32)&scenario_text_03FC,

    // 0x0EDC: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0EE4: Store the value 180
    WTS, 180,

    // 0x0EEC: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0EF4: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_0098,

    // 0x0EFC: End scenario script
    END,
};

s32 scenario_code_great_big_thing[] = {

    // 0x0F00: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x0F08: Store the value 32
    WTS, 32,

    // 0x0F10: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x0F18: Store the value 169
    WTS, 169,

    // 0x0F20: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x0F28: Store the value 11
    WTS, 11,

    // 0x0F30: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x0F38: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x329
    WTS, 0x329,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x0F40: Print text block "Goemon:What was that great{newline}{endline}"
    TXT, (s32)&scenario_text_041C,

    // 0x0F48: Print text block "      big thing just now?{endline}"
    TXT, (s32)&scenario_text_0454,

    // 0x0F50: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0F58: Store the value 180
    WTS, 180,

    // 0x0F60: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0F68: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0134,

    // 0x0F70: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x30F
    WTS, 0x30F,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x0F78: Print text block "Ebisumaru:Goemon!{endline}"
    TXT, (s32)&scenario_text_0488,

    // 0x0F80: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0F88: Store the value 180
    WTS, 180,

    // 0x0F90: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0F98: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0134,

    // 0x0FA0: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_04AC,

    // 0x0FA8: Print text block "Isn't that the direction to{newline}{endline}"
    TXT, (s32)&scenario_text_04B4,

    // 0x0FB0: Print text block "{em-yellow}Oedo Castle{/em}?{endline}"
    TXT, (s32)&scenario_text_04F0,

    // 0x0FB8: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0FC0: Store the value 180
    WTS, 180,

    // 0x0FC8: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0FD0: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_0098,

    // 0x0FD8: End scenario script
    END,
};

s32 scenario_code_i_ve_arrived[] = {

    // 0x0FDC: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x0FE4: Store the value 32
    WTS, 32,

    // 0x0FEC: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x0FF4: Store the value 169
    WTS, 169,

    // 0x0FFC: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x1004: Store the value 11
    WTS, 11,

    // 0x100C: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x1014: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x300
    WTS, 0x300,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x101C: Print text block "Baron:I've arrived at my destination!{endline}"
    TXT, (s32)&scenario_text_0510,

    // 0x1024: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x102C: Store the value 180
    WTS, 180,

    // 0x1034: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x103C: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_0098,

    // 0x1044: End scenario script
    END,
};

s32 scenario_code_first_attack_this_castle[] = {

    // 0x1048: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x1050: Store the value 32
    WTS, 32,

    // 0x1058: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x1060: Store the value 169
    WTS, 169,

    // 0x1068: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x1070: Store the value 11
    WTS, 11,

    // 0x1078: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x1080: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x30B
    WTS, 0x30B,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x1088: Print text block "Mystery Man:{newline}{endline}"
    TXT, (s32)&scenario_text_055C,

    // 0x1090: Print text block " Hmm! Let's first attack this castle!{endline}"
    TXT, (s32)&scenario_text_0578,

    // 0x1098: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x10A0: Store the value 180
    WTS, 180,

    // 0x10A8: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x10B0: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0134,

    // 0x10B8: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // 0x10C0: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x10C8: Store the value 855
    WTS, 855,

    // 0x10D0: Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // 0x10D8: Print text block "Mystery Woman:{newline}{endline}"
    TXT, (s32)&scenario_text_05C4,

    // 0x10E0: Print text block "      O-o, ho, ho, ho, ho, ho, ho!{endline}"
    TXT, (s32)&scenario_text_05E4,

    // 0x10E8: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x10F0: Store the value 180
    WTS, 180,

    // 0x10F8: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x1100: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_0098,

    // 0x1108: End scenario script
    END,
};

s32 scenario_code_isnt_it_so_peaceful[] = {

    // 0x110C: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x1114: Store the value 32
    WTS, 32,

    // 0x111C: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x1124: Store the value 169
    WTS, 169,

    // 0x112C: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x1134: Store the value 11
    WTS, 11,

    // 0x113C: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x1144: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x359
    WTS, 0x359,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x114C: Print text block "Lord:Well, well, well.{newline}{endline}"
    TXT, (s32)&scenario_text_062C,

    // 0x1154: Print text block "    Isn't it so peaceful here.{endline}"
    TXT, (s32)&scenario_text_065C,

    // 0x115C: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1164: Store the value 360
    WTS, 360,

    // 0x116C: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x1174: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0134,

    // 0x117C: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x34C
    WTS, 0x34C,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x1184: Print text block "Princess Yuki:{em-yellow}Wait{/em}!{newline}{endline}"
    TXT, (s32)&scenario_text_069C,

    // 0x118C: Print text block "    What's that commotion outside?{endline}"
    TXT, (s32)&scenario_text_06CC,

    // 0x1194: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x119C: Store the value 180
    WTS, 180,

    // 0x11A4: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x11AC: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_0098,

    // 0x11B4: End scenario script
    END,
};

s32 scenario_code_whats_going_on[] = {

    // 0x11B8: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x11C0: Store the value 32
    WTS, 32,

    // 0x11C8: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x11D0: Store the value 169
    WTS, 169,

    // 0x11D8: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x11E0: Store the value 11
    WTS, 11,

    // 0x11E8: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x11F0: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x35A
    WTS, 0x35A,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x11F8: Print text block "Lord:{newline}{endline}"
    TXT, (s32)&scenario_text_0714,

    // 0x1200: Print text block "    {em-yellow}{blink}WHAT'S GOING ON!!{/blink}{/em}{endline}"
    TXT, (s32)&scenario_text_0724,

    // 0x1208: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1210: Store the value 180
    WTS, 180,

    // 0x1218: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x1220: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_0098,

    // 0x1228: End scenario script
    END,
};

s32 scenario_code_if_we_just_proceed[] = {

    // 0x122C: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x1234: Store the value 32
    WTS, 32,

    // 0x123C: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x1244: Store the value 169
    WTS, 169,

    // 0x124C: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x1254: Store the value 11
    WTS, 11,

    // 0x125C: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x1264: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x307
    WTS, 0x307,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x126C: Print text block "Mystery Man:If we just proceed{newline}{endline}"
    TXT, (s32)&scenario_text_0758,

    // 0x1274: Print text block "         with our cunning {em-yellow}plans{/em}.{endline}"
    TXT, (s32)&scenario_text_0798,

    // 0x127C: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1284: Store the value 180
    WTS, 180,

    // 0x128C: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x1294: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0134,

    // 0x129C: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // 0x12A4: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x12AC: Store the value 771
    WTS, 771,

    // 0x12B4: Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // 0x12BC: Print text block "Huh huh huh huh huh huh huh huh{newline}{endline}"
    TXT, (s32)&scenario_text_07E0,

    // 0x12C4: Print text block "huh huh huh huh huh huh huh huh!{endline}"
    TXT, (s32)&scenario_text_0824,

    // 0x12CC: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x12D4: Store the value 180
    WTS, 180,

    // 0x12DC: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x12E4: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_0098,

    // 0x12EC: End scenario script
    END,
};

s32 scenario_code_oh_no_oedo_castle[] = {

    // 0x12F0: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x12F8: Store the value 32
    WTS, 32,

    // 0x1300: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x1308: Store the value 169
    WTS, 169,

    // 0x1310: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x1318: Store the value 11
    WTS, 11,

    // 0x1320: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x1328: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x32E
    WTS, 0x32E,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x1330: Print text block "Goemon:Oh no, Oedo Castle.{endline}"
    TXT, (s32)&scenario_text_0868,

    // 0x1338: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1340: Store the value 120
    WTS, 120,

    // 0x1348: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x1350: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0134,

    // 0x1358: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x317
    WTS, 0x317,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x1360: Print text block "Ebisumaru:The {em-yellow}Lord's place{/em} again?{endline}"
    TXT, (s32)&scenario_text_08A0,

    // 0x1368: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1370: Store the value 180
    WTS, 180,

    // 0x1378: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x1380: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0134,

    // 0x1388: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // 0x1390: Print text block "It's been really nightmare for{newline}{endline}"
    TXT, (s32)&scenario_text_08E8,

    // 0x1398: Print text block "them recently.{endline}"
    TXT, (s32)&scenario_text_0928,

    // 0x13A0: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x13A8: Store the value 80
    WTS, 80,

    // 0x13B0: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x13B8: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_0098,

    // 0x13C0: End scenario script
    END,
};

s32 scenario_code_in_any_case[] = {

    // 0x13C4: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x13CC: Store the value 32
    WTS, 32,

    // 0x13D4: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x13DC: Store the value 169
    WTS, 169,

    // 0x13E4: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x13EC: Store the value 11
    WTS, 11,

    // 0x13F4: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x13FC: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x337
    WTS, 0x337,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x1404: Print text block "Goemon:In any case, we can't{newline}{endline}"
    TXT, (s32)&scenario_text_0948,

    // 0x140C: Print text block "      just sit around here!{endline}"
    TXT, (s32)&scenario_text_0984,

    // 0x1414: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x141C: Store the value 60
    WTS, 60,

    // 0x1424: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x142C: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0134,

    // 0x1434: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // 0x143C: Print text block "Follow me, Ebisumaru!{endline}"
    TXT, (s32)&scenario_text_09BC,

    // 0x1444: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x144C: Store the value 60
    WTS, 60,

    // 0x1454: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x145C: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0134,

    // 0x1464: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // 0x146C: Print text block "Ebisumaru:{em-yellow}Wait for me{/em}, Goemon!{endline}"
    TXT, (s32)&scenario_text_09E8,

    // 0x1474: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x147C: Store the value 180
    WTS, 180,

    // 0x1484: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x148C: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0134,

    // 0x1494: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x31B
    WTS, 0x31B,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x149C: Print text block "I haven't changed yet!{endline}"
    TXT, (s32)&scenario_text_0A2C,

    // 0x14A4: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x14AC: Store the value 180
    WTS, 180,

    // 0x14B4: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x14BC: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0134,

    // 0x14C4: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x315
    WTS, 0x315,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x14CC: Print text block "Give me a moment to go home and{newline}{endline}"
    TXT, (s32)&scenario_text_0A5C,

    // 0x14D4: Print text block "get changed into something decent.{endline}"
    TXT, (s32)&scenario_text_0AA0,

    // 0x14DC: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x14E4: Store the value 150
    WTS, 150,

    // 0x14EC: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x14F4: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0134,

    // 0x14FC: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x32B
    WTS, 0x32B,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x1504: Print text block "Goemon:Aw, heck.{endline}"
    TXT, (s32)&scenario_text_0AE8,

    // 0x150C: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1514: Store the value 180
    WTS, 180,

    // 0x151C: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x1524: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0134,

    // 0x152C: Print text block " {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // 0x1534: Print text block "Well, hurry up.{endline}"
    TXT, (s32)&scenario_text_0B0C,

    // 0x153C: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1544: Store the value 180
    WTS, 180,

    // 0x154C: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x1554: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_0098,

    // 0x155C: End scenario script
    END,
};
