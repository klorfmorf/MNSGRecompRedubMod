#include "scenario.h"

#include "common.h"

// {begin}{endline}
static s16 scenario_text_0000[] = {
    CTR_BEGIN, CTR_ENDLINE,
};

//   {newline}{endline}
static s16 scenario_text_0004[] = {
    PCT_SPACE, PCT_SPACE, CTR_NEWLINE, CTR_ENDLINE,
};

// Goemon:There!{newline}{endline}
static s16 scenario_text_000C[] = {
    CHR_G, CHR_o, CHR_e, CHR_m, CHR_o, CHR_n, PCT_COLON, CHR_T, CHR_h, CHR_e,
    CHR_r, CHR_e, PCT_EXCLAMATION, CTR_NEWLINE, CTR_ENDLINE,
};

//      How does that feel?{endline}
static s16 scenario_text_002C[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_H, CHR_o, CHR_w, PCT_SPACE, CHR_d,
    CHR_o, CHR_e, CHR_s, PCT_SPACE, CHR_t, CHR_h, CHR_a, CHR_t, PCT_SPACE, CHR_f,
    CHR_e, CHR_e, CHR_l, PCT_QUESTION, CTR_ENDLINE,
};

// {newwindow}{endline}
static s16 scenario_text_0060[] = {
    CTR_NEWWINDOW, CTR_ENDLINE,
};

// Sasuke:Look at how far he has{newline}{endline}
static s16 scenario_text_0064[] = {
    CHR_S, CHR_a, CHR_s, CHR_u, CHR_k, CHR_e, PCT_COLON, CHR_L, CHR_o, CHR_o,
    CHR_k, PCT_SPACE, CHR_a, CHR_t, PCT_SPACE, CHR_h, CHR_o, CHR_w, PCT_SPACE, CHR_f,
    CHR_a, CHR_r, PCT_SPACE, CHR_h, CHR_e, PCT_SPACE, CHR_h, CHR_a, CHR_s, CTR_NEWLINE,
    CTR_ENDLINE,
};

//      flown through...{endline}
static s16 scenario_text_00A4[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_f, CHR_l, CHR_o, CHR_w, CHR_n,
    PCT_SPACE, CHR_t, CHR_h, CHR_r, CHR_o, CHR_u, CHR_g, CHR_h, PCT_PERIOD, PCT_PERIOD,
    PCT_PERIOD, CTR_ENDLINE,
};

// ...now he has really become{newline}{endline}
static s16 scenario_text_00D0[] = {
    PCT_PERIOD, PCT_PERIOD, PCT_PERIOD, CHR_n, CHR_o, CHR_w, PCT_SPACE, CHR_h, CHR_e, PCT_SPACE,
    CHR_h, CHR_a, CHR_s, PCT_SPACE, CHR_r, CHR_e, CHR_a, CHR_l, CHR_l, CHR_y,
    PCT_SPACE, CHR_b, CHR_e, CHR_c, CHR_o, CHR_m, CHR_e, CTR_NEWLINE, CTR_ENDLINE,
};

// a {em-yellow}STAR{/em} in outer space!{endline}
static s16 scenario_text_010C[] = {
    CHR_a, PCT_SPACE, CTR_EM_YELLOW, CHR_S, CHR_T, CHR_A, CHR_R, CTR_CLOSE_EM, PCT_SPACE, CHR_i,
    CHR_n, PCT_SPACE, CHR_o, CHR_u, CHR_t, CHR_e, CHR_r, PCT_SPACE, CHR_s, CHR_p,
    CHR_a, CHR_c, CHR_e, PCT_EXCLAMATION, CTR_ENDLINE,
};

// {end}{endline}
static s16 scenario_text_0140[] = {
    CTR_END, CTR_ENDLINE,
};

// Goemon:Okay!{newline}{endline}
static s16 scenario_text_0144[] = {
    CHR_G, CHR_o, CHR_e, CHR_m, CHR_o, CHR_n, PCT_COLON, CHR_O, CHR_k, CHR_a,
    CHR_y, PCT_EXCLAMATION, CTR_NEWLINE, CTR_ENDLINE,
};

//      I'm headed home!{endline}
static s16 scenario_text_0160[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_I, PCT_APOSTROPHE, CHR_m, PCT_SPACE, CHR_h,
    CHR_e, CHR_a, CHR_d, CHR_e, CHR_d, PCT_SPACE, CHR_h, CHR_o, CHR_m, CHR_e,
    PCT_EXCLAMATION, CTR_ENDLINE,
};

// Goemon:Now, Japan will be{newline}{endline}
static s16 scenario_text_018C[] = {
    CHR_G, CHR_o, CHR_e, CHR_m, CHR_o, CHR_n, PCT_COLON, CHR_N, CHR_o, CHR_w,
    PCT_COMMA, PCT_SPACE, CHR_J, CHR_a, CHR_p, CHR_a, CHR_n, PCT_SPACE, CHR_w, CHR_i,
    CHR_l, CHR_l, PCT_SPACE, CHR_b, CHR_e, CTR_NEWLINE, CTR_ENDLINE,
};

//      peaceful again!{endline}
static s16 scenario_text_01C4[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_p, CHR_e, CHR_a, CHR_c, CHR_e,
    CHR_f, CHR_u, CHR_l, PCT_SPACE, CHR_a, CHR_g, CHR_a, CHR_i, CHR_n, PCT_EXCLAMATION,
    CTR_ENDLINE,
};

// Sasuke:But Goemon...{endline}
static s16 scenario_text_01F0[] = {
    CHR_S, CHR_a, CHR_s, CHR_u, CHR_k, CHR_e, PCT_COLON, CHR_B, CHR_u, CHR_t,
    PCT_SPACE, CHR_G, CHR_o, CHR_e, CHR_m, CHR_o, CHR_n, PCT_PERIOD, PCT_PERIOD, PCT_PERIOD,
    CTR_ENDLINE,
};

// what shall we do with {em-yellow}Kyushu{/em},{newline}{endline}
static s16 scenario_text_021C[] = {
    CHR_w, CHR_h, CHR_a, CHR_t, PCT_SPACE, CHR_s, CHR_h, CHR_a, CHR_l, CHR_l,
    PCT_SPACE, CHR_w, CHR_e, PCT_SPACE, CHR_d, CHR_o, PCT_SPACE, CHR_w, CHR_i, CHR_t,
    CHR_h, PCT_SPACE, CTR_EM_YELLOW, CHR_K, CHR_y, CHR_u, CHR_s, CHR_h, CHR_u, CTR_CLOSE_EM,
    PCT_COMMA, CTR_NEWLINE, CTR_ENDLINE,
};

// still in {em-yellow}outer space{/em}?{endline}
static s16 scenario_text_0260[] = {
    CHR_s, CHR_t, CHR_i, CHR_l, CHR_l, PCT_SPACE, CHR_i, CHR_n, PCT_SPACE, CTR_EM_YELLOW,
    CHR_o, CHR_u, CHR_t, CHR_e, CHR_r, PCT_SPACE, CHR_s, CHR_p, CHR_a, CHR_c,
    CHR_e, CTR_CLOSE_EM, PCT_QUESTION, CTR_ENDLINE,
};

// Goemon:Whoops!!{endline}
static s16 scenario_text_0290[] = {
    CHR_G, CHR_o, CHR_e, CHR_m, CHR_o, CHR_n, PCT_COLON, CHR_W, CHR_h, CHR_o,
    CHR_o, CHR_p, CHR_s, PCT_EXCLAMATION, PCT_EXCLAMATION, CTR_ENDLINE,
};

// I forgot about that!{newline}{endline}
static s16 scenario_text_02B0[] = {
    CHR_I, PCT_SPACE, CHR_f, CHR_o, CHR_r, CHR_g, CHR_o, CHR_t, PCT_SPACE, CHR_a,
    CHR_b, CHR_o, CHR_u, CHR_t, PCT_SPACE, CHR_t, CHR_h, CHR_a, CHR_t, PCT_EXCLAMATION,
    CTR_NEWLINE, CTR_ENDLINE,
};

// {em-yellow}Omitsu's still there{/em}...{endline}
static s16 scenario_text_02DC[] = {
    CTR_EM_YELLOW, CHR_O, CHR_m, CHR_i, CHR_t, CHR_s, CHR_u, PCT_APOSTROPHE, CHR_s, PCT_SPACE,
    CHR_s, CHR_t, CHR_i, CHR_l, CHR_l, PCT_SPACE, CHR_t, CHR_h, CHR_e, CHR_r,
    CHR_e, CTR_CLOSE_EM, PCT_PERIOD, PCT_PERIOD, PCT_PERIOD, CTR_ENDLINE,
};

// Ebisumaru:Ahoy!{endline}
static s16 scenario_text_0310[] = {
    CHR_E, CHR_b, CHR_i, CHR_s, CHR_u, CHR_m, CHR_a, CHR_r, CHR_u, PCT_COLON,
    CHR_A, CHR_h, CHR_o, CHR_y, PCT_EXCLAMATION, CTR_ENDLINE,
};

// That looks like {em-yellow}Kyushu{/em}{newline}{endline}
static s16 scenario_text_0330[] = {
    CHR_T, CHR_h, CHR_a, CHR_t, PCT_SPACE, CHR_l, CHR_o, CHR_o, CHR_k, CHR_s,
    PCT_SPACE, CHR_l, CHR_i, CHR_k, CHR_e, PCT_SPACE, CTR_EM_YELLOW, CHR_K, CHR_y, CHR_u,
    CHR_s, CHR_h, CHR_u, CTR_CLOSE_EM, CTR_NEWLINE, CTR_ENDLINE,
};

// over there!{endline}
static s16 scenario_text_0364[] = {
    CHR_o, CHR_v, CHR_e, CHR_r, PCT_SPACE, CHR_t, CHR_h, CHR_e, CHR_r, CHR_e,
    PCT_EXCLAMATION, CTR_ENDLINE,
};

// Yae:Yes, I see it too!{endline}
static s16 scenario_text_037C[] = {
    CHR_Y, CHR_a, CHR_e, PCT_COLON, CHR_Y, CHR_e, CHR_s, PCT_COMMA, PCT_SPACE, CHR_I,
    PCT_SPACE, CHR_s, CHR_e, CHR_e, PCT_SPACE, CHR_i, CHR_t, PCT_SPACE, CHR_t, CHR_o,
    CHR_o, PCT_EXCLAMATION, CTR_ENDLINE,
};

// Yae:I'd say that {em-yellow}the time bomb{/em}{newline}{endline}
static s16 scenario_text_03AC[] = {
    CHR_Y, CHR_a, CHR_e, PCT_COLON, CHR_I, PCT_APOSTROPHE, CHR_d, PCT_SPACE, CHR_s, CHR_a,
    CHR_y, PCT_SPACE, CHR_t, CHR_h, CHR_a, CHR_t, PCT_SPACE, CTR_EM_YELLOW, CHR_t, CHR_h,
    CHR_e, PCT_SPACE, CHR_t, CHR_i, CHR_m, CHR_e, PCT_SPACE, CHR_b, CHR_o, CHR_m,
    CHR_b, CTR_CLOSE_EM, CTR_NEWLINE, CTR_ENDLINE,
};

//   set by Dancin'...{endline}
static s16 scenario_text_03F0[] = {
    PCT_SPACE, PCT_SPACE, CHR_s, CHR_e, CHR_t, PCT_SPACE, CHR_b, CHR_y, PCT_SPACE, CHR_D,
    CHR_a, CHR_n, CHR_c, CHR_i, CHR_n, PCT_APOSTROPHE, PCT_PERIOD, PCT_PERIOD, PCT_PERIOD, CTR_ENDLINE,
};

// happened to just take out the{newline}{endline}
static s16 scenario_text_0418[] = {
    CHR_h, CHR_a, CHR_p, CHR_p, CHR_e, CHR_n, CHR_e, CHR_d, PCT_SPACE, CHR_t,
    CHR_o, PCT_SPACE, CHR_j, CHR_u, CHR_s, CHR_t, PCT_SPACE, CHR_t, CHR_a, CHR_k,
    CHR_e, PCT_SPACE, CHR_o, CHR_u, CHR_t, PCT_SPACE, CHR_t, CHR_h, CHR_e, CTR_NEWLINE,
    CTR_ENDLINE,
};

// {em-yellow}Control Device{/em} of that Castle.{newline}{endline}
static s16 scenario_text_0458[] = {
    CTR_EM_YELLOW, CHR_C, CHR_o, CHR_n, CHR_t, CHR_r, CHR_o, CHR_l, PCT_SPACE, CHR_D,
    CHR_e, CHR_v, CHR_i, CHR_c, CHR_e, CTR_CLOSE_EM, PCT_SPACE, CHR_o, CHR_f, PCT_SPACE,
    CHR_t, CHR_h, CHR_a, CHR_t, PCT_SPACE, CHR_C, CHR_a, CHR_s, CHR_t, CHR_l,
    CHR_e, PCT_PERIOD, CTR_NEWLINE, CTR_ENDLINE,
};

// Goemon/Ebisumaru:{newline}{endline}
static s16 scenario_text_049C[] = {
    CHR_G, CHR_o, CHR_e, CHR_m, CHR_o, CHR_n, PCT_SLASH, CHR_E, CHR_b, CHR_i,
    CHR_s, CHR_u, CHR_m, CHR_a, CHR_r, CHR_u, PCT_COLON, CTR_NEWLINE, CTR_ENDLINE,
};

//    Too good to be true...{endline}
static s16 scenario_text_04C4[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_T, CHR_o, CHR_o, PCT_SPACE, CHR_g, CHR_o, CHR_o,
    CHR_d, PCT_SPACE, CHR_t, CHR_o, PCT_SPACE, CHR_b, CHR_e, PCT_SPACE, CHR_t, CHR_r,
    CHR_u, CHR_e, PCT_PERIOD, PCT_PERIOD, PCT_PERIOD, CTR_ENDLINE,
};

// Sasuke:Oh, but first...{endline}
static s16 scenario_text_04F8[] = {
    CHR_S, CHR_a, CHR_s, CHR_u, CHR_k, CHR_e, PCT_COLON, CHR_O, CHR_h, PCT_COMMA,
    PCT_SPACE, CHR_b, CHR_u, CHR_t, PCT_SPACE, CHR_f, CHR_i, CHR_r, CHR_s, CHR_t,
    PCT_PERIOD, PCT_PERIOD, PCT_PERIOD, CTR_ENDLINE,
};

// we must go to pick up my {em-yellow}ol' man{/em}{newline}{endline}
static s16 scenario_text_0528[] = {
    CHR_w, CHR_e, PCT_SPACE, CHR_m, CHR_u, CHR_s, CHR_t, PCT_SPACE, CHR_g, CHR_o,
    PCT_SPACE, CHR_t, CHR_o, PCT_SPACE, CHR_p, CHR_i, CHR_c, CHR_k, PCT_SPACE, CHR_u,
    CHR_p, PCT_SPACE, CHR_m, CHR_y, PCT_SPACE, CTR_EM_YELLOW, CHR_o, CHR_l, PCT_APOSTROPHE, PCT_SPACE,
    CHR_m, CHR_a, CHR_n, CTR_CLOSE_EM, CTR_NEWLINE, CTR_ENDLINE,
};

// and {em-yellow}Omitsu{/em}.{endline}
static s16 scenario_text_0570[] = {
    CHR_a, CHR_n, CHR_d, PCT_SPACE, CTR_EM_YELLOW, CHR_O, CHR_m, CHR_i, CHR_t, CHR_s,
    CHR_u, CTR_CLOSE_EM, PCT_PERIOD, CTR_ENDLINE,
};

// Goemon:Oh yeah!{newline}{endline}
static s16 scenario_text_058C[] = {
    CHR_G, CHR_o, CHR_e, CHR_m, CHR_o, CHR_n, PCT_COLON, CHR_O, CHR_h, PCT_SPACE,
    CHR_y, CHR_e, CHR_a, CHR_h, PCT_EXCLAMATION, CTR_NEWLINE, CTR_ENDLINE,
};

//      You're right!{endline}
static s16 scenario_text_05B0[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_Y, CHR_o, CHR_u, PCT_APOSTROPHE, CHR_r,
    CHR_e, PCT_SPACE, CHR_r, CHR_i, CHR_g, CHR_h, CHR_t, PCT_EXCLAMATION, CTR_ENDLINE,
};

// Ebisumaru:Well,{newline}{endline}
static s16 scenario_text_05D8[] = {
    CHR_E, CHR_b, CHR_i, CHR_s, CHR_u, CHR_m, CHR_a, CHR_r, CHR_u, PCT_COLON,
    CHR_W, CHR_e, CHR_l, CHR_l, PCT_COMMA, CTR_NEWLINE, CTR_ENDLINE,
};

//        should we get going!?{endline}
static s16 scenario_text_05FC[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_s, CHR_h, CHR_o,
    CHR_u, CHR_l, CHR_d, PCT_SPACE, CHR_w, CHR_e, PCT_SPACE, CHR_g, CHR_e, CHR_t,
    PCT_SPACE, CHR_g, CHR_o, CHR_i, CHR_n, CHR_g, PCT_EXCLAMATION, PCT_QUESTION, CTR_ENDLINE,
};

// Goemon:Mmm?{newline}{endline}
static s16 scenario_text_0638[] = {
    CHR_G, CHR_o, CHR_e, CHR_m, CHR_o, CHR_n, PCT_COLON, CHR_M, CHR_m, CHR_m,
    PCT_QUESTION, CTR_NEWLINE, CTR_ENDLINE,
};

//      Wait, what's that?{endline}
static s16 scenario_text_0654[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_W, CHR_a, CHR_i, CHR_t, PCT_COMMA,
    PCT_SPACE, CHR_w, CHR_h, CHR_a, CHR_t, PCT_APOSTROPHE, CHR_s, PCT_SPACE, CHR_t, CHR_h,
    CHR_a, CHR_t, PCT_QUESTION, CTR_ENDLINE,
};

// Ebisumaru:Look there!{newline}{endline}
static s16 scenario_text_06BC[] = {
    CHR_E, CHR_b, CHR_i, CHR_s, CHR_u, CHR_m, CHR_a, CHR_r, CHR_u, PCT_COLON,
    CHR_L, CHR_o, CHR_o, CHR_k, PCT_SPACE, CHR_t, CHR_h, CHR_e, CHR_r, CHR_e,
    PCT_EXCLAMATION, CTR_NEWLINE, CTR_ENDLINE,
};

//        Goemon!{endline}
static s16 scenario_text_06EC[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_G, CHR_o, CHR_e,
    CHR_m, CHR_o, CHR_n, PCT_EXCLAMATION, CTR_ENDLINE,
};

// Look at all those {em-yellow}cute girls{/em}!{newline}{endline}
static s16 scenario_text_070C[] = {
    CHR_L, CHR_o, CHR_o, CHR_k, PCT_SPACE, CHR_a, CHR_t, PCT_SPACE, CHR_a, CHR_l,
    CHR_l, PCT_SPACE, CHR_t, CHR_h, CHR_o, CHR_s, CHR_e, PCT_SPACE, CTR_EM_YELLOW, CHR_c,
    CHR_u, CHR_t, CHR_e, PCT_SPACE, CHR_g, CHR_i, CHR_r, CHR_l, CHR_s, CTR_CLOSE_EM,
    PCT_EXCLAMATION, CTR_NEWLINE, CTR_ENDLINE,
};

// Goemon:Well, ah, {em-yellow}of course{/em}!{endline}
static s16 scenario_text_0750[] = {
    CHR_G, CHR_o, CHR_e, CHR_m, CHR_o, CHR_n, PCT_COLON, CHR_W, CHR_e, CHR_l,
    CHR_l, PCT_COMMA, PCT_SPACE, CHR_a, CHR_h, PCT_COMMA, PCT_SPACE, CTR_EM_YELLOW, CHR_o, CHR_f,
    PCT_SPACE, CHR_c, CHR_o, CHR_u, CHR_r, CHR_s, CHR_e, CTR_CLOSE_EM, PCT_EXCLAMATION, CTR_ENDLINE,
};

// We're the {em-yellow}heroes{/em} that saved{newline}{endline}
static s16 scenario_text_078C[] = {
    CHR_W, CHR_e, PCT_APOSTROPHE, CHR_r, CHR_e, PCT_SPACE, CHR_t, CHR_h, CHR_e, PCT_SPACE,
    CTR_EM_YELLOW, CHR_h, CHR_e, CHR_r, CHR_o, CHR_e, CHR_s, CTR_CLOSE_EM, PCT_SPACE, CHR_t,
    CHR_h, CHR_a, CHR_t, PCT_SPACE, CHR_s, CHR_a, CHR_v, CHR_e, CHR_d, CTR_NEWLINE,
    CTR_ENDLINE,
};

// Japan from the {em-yellow}Peach Mountain{/em}!{endline}
static s16 scenario_text_07CC[] = {
    CHR_J, CHR_a, CHR_p, CHR_a, CHR_n, PCT_SPACE, CHR_f, CHR_r, CHR_o, CHR_m,
    PCT_SPACE, CHR_t, CHR_h, CHR_e, PCT_SPACE, CTR_EM_YELLOW, CHR_P, CHR_e, CHR_a, CHR_c,
    CHR_h, PCT_SPACE, CHR_M, CHR_o, CHR_u, CHR_n, CHR_t, CHR_a, CHR_i, CHR_n,
    CTR_CLOSE_EM, PCT_EXCLAMATION, CTR_ENDLINE,
};

// Yae:But why is this the first{newline}{endline}
static s16 scenario_text_0810[] = {
    CHR_Y, CHR_a, CHR_e, PCT_COLON, CHR_B, CHR_u, CHR_t, PCT_SPACE, CHR_w, CHR_h,
    CHR_y, PCT_SPACE, CHR_i, CHR_s, PCT_SPACE, CHR_t, CHR_h, CHR_i, CHR_s, PCT_SPACE,
    CHR_t, CHR_h, CHR_e, PCT_SPACE, CHR_f, CHR_i, CHR_r, CHR_s, CHR_t, CTR_NEWLINE,
    CTR_ENDLINE,
};

//   time they've been so happy?{endline}
static s16 scenario_text_0850[] = {
    PCT_SPACE, PCT_SPACE, CHR_t, CHR_i, CHR_m, CHR_e, PCT_SPACE, CHR_t, CHR_h, CHR_e,
    CHR_y, PCT_APOSTROPHE, CHR_v, CHR_e, PCT_SPACE, CHR_b, CHR_e, CHR_e, CHR_n, PCT_SPACE,
    CHR_s, CHR_o, PCT_SPACE, CHR_h, CHR_a, CHR_p, CHR_p, CHR_y, PCT_QUESTION, CTR_ENDLINE,
};

// Goemon:Well, it must have{newline}{endline}
static s16 scenario_text_088C[] = {
    CHR_G, CHR_o, CHR_e, CHR_m, CHR_o, CHR_n, PCT_COLON, CHR_W, CHR_e, CHR_l,
    CHR_l, PCT_COMMA, PCT_SPACE, CHR_i, CHR_t, PCT_SPACE, CHR_m, CHR_u, CHR_s, CHR_t,
    PCT_SPACE, CHR_h, CHR_a, CHR_v, CHR_e, CTR_NEWLINE, CTR_ENDLINE,
};

//      something to do with them...{endline}
static s16 scenario_text_08C4[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_s, CHR_o, CHR_m, CHR_e, CHR_t,
    CHR_h, CHR_i, CHR_n, CHR_g, PCT_SPACE, CHR_t, CHR_o, PCT_SPACE, CHR_d, CHR_o,
    PCT_SPACE, CHR_w, CHR_i, CHR_t, CHR_h, PCT_SPACE, CHR_t, CHR_h, CHR_e, CHR_m,
    PCT_PERIOD, PCT_PERIOD, PCT_PERIOD, CTR_ENDLINE,
};

// finally noticing my {em-yellow}good looks{/em}!{endline}
static s16 scenario_text_0908[] = {
    CHR_f, CHR_i, CHR_n, CHR_a, CHR_l, CHR_l, CHR_y, PCT_SPACE, CHR_n, CHR_o,
    CHR_t, CHR_i, CHR_c, CHR_i, CHR_n, CHR_g, PCT_SPACE, CHR_m, CHR_y, PCT_SPACE,
    CTR_EM_YELLOW, CHR_g, CHR_o, CHR_o, CHR_d, PCT_SPACE, CHR_l, CHR_o, CHR_o, CHR_k,
    CHR_s, CTR_CLOSE_EM, PCT_EXCLAMATION, CTR_ENDLINE,
};

// Goemon:Hey, hey!{newline}{endline}
static s16 scenario_text_094C[] = {
    CHR_G, CHR_o, CHR_e, CHR_m, CHR_o, CHR_n, PCT_COLON, CHR_H, CHR_e, CHR_y,
    PCT_COMMA, PCT_SPACE, CHR_h, CHR_e, CHR_y, PCT_EXCLAMATION, CTR_NEWLINE, CTR_ENDLINE,
};

//      Everyone just calm down!{endline}
static s16 scenario_text_0970[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CHR_E, CHR_v, CHR_e, CHR_r, CHR_y,
    CHR_o, CHR_n, CHR_e, PCT_SPACE, CHR_j, CHR_u, CHR_s, CHR_t, PCT_SPACE, CHR_c,
    CHR_a, CHR_l, CHR_m, PCT_SPACE, CHR_d, CHR_o, CHR_w, CHR_n, PCT_EXCLAMATION, CTR_ENDLINE,
};

// Ebisumaru:Everyone here wanting{newline}{endline}
static s16 scenario_text_09AC[] = {
    CHR_E, CHR_b, CHR_i, CHR_s, CHR_u, CHR_m, CHR_a, CHR_r, CHR_u, PCT_COLON,
    CHR_E, CHR_v, CHR_e, CHR_r, CHR_y, CHR_o, CHR_n, CHR_e, PCT_SPACE, CHR_h,
    CHR_e, CHR_r, CHR_e, PCT_SPACE, CHR_w, CHR_a, CHR_n, CHR_t, CHR_i, CHR_n,
    CHR_g, CTR_NEWLINE, CTR_ENDLINE,
};

// my {em-yellow}autograph{/em}, start a line here.{endline}
static s16 scenario_text_09F0[] = {
    CHR_m, CHR_y, PCT_SPACE, CTR_EM_YELLOW, CHR_a, CHR_u, CHR_t, CHR_o, CHR_g, CHR_r,
    CHR_a, CHR_p, CHR_h, CTR_CLOSE_EM, PCT_COMMA, PCT_SPACE, CHR_s, CHR_t, CHR_a, CHR_r,
    CHR_t, PCT_SPACE, CHR_a, PCT_SPACE, CHR_l, CHR_i, CHR_n, CHR_e, PCT_SPACE, CHR_h,
    CHR_e, CHR_r, CHR_e, PCT_PERIOD, CTR_ENDLINE,
};

// Nyo-ho, ho, ho, ho, ho, ho,{newline}{endline}
static s16 scenario_text_0A38[] = {
    CHR_N, CHR_y, CHR_o, PCT_DASH, CHR_h, CHR_o, PCT_COMMA, PCT_SPACE, CHR_h, CHR_o,
    PCT_COMMA, PCT_SPACE, CHR_h, CHR_o, PCT_COMMA, PCT_SPACE, CHR_h, CHR_o, PCT_COMMA, PCT_SPACE,
    CHR_h, CHR_o, PCT_COMMA, PCT_SPACE, CHR_h, CHR_o, PCT_COMMA, CTR_NEWLINE, CTR_ENDLINE,
};

// ho, ho, ho, ho, ho, ho, ho, ho!!{endline}
static s16 scenario_text_0A74[] = {
    CHR_h, CHR_o, PCT_COMMA, PCT_SPACE, CHR_h, CHR_o, PCT_COMMA, PCT_SPACE, CHR_h, CHR_o,
    PCT_COMMA, PCT_SPACE, CHR_h, CHR_o, PCT_COMMA, PCT_SPACE, CHR_h, CHR_o, PCT_COMMA, PCT_SPACE,
    CHR_h, CHR_o, PCT_COMMA, PCT_SPACE, CHR_h, CHR_o, PCT_COMMA, PCT_SPACE, CHR_h, CHR_o,
    PCT_EXCLAMATION, PCT_EXCLAMATION, CTR_ENDLINE,
};

// Yae:Hmmm...{endline}
static s16 scenario_text_0AB8[] = {
    CHR_Y, CHR_a, CHR_e, PCT_COLON, CHR_H, CHR_m, CHR_m, CHR_m, PCT_PERIOD, PCT_PERIOD,
    PCT_PERIOD, CTR_ENDLINE,
};

// don't you think these girls{newline}{endline}
static s16 scenario_text_0AD0[] = {
    CHR_d, CHR_o, CHR_n, PCT_APOSTROPHE, CHR_t, PCT_SPACE, CHR_y, CHR_o, CHR_u, PCT_SPACE,
    CHR_t, CHR_h, CHR_i, CHR_n, CHR_k, PCT_SPACE, CHR_t, CHR_h, CHR_e, CHR_s,
    CHR_e, PCT_SPACE, CHR_g, CHR_i, CHR_r, CHR_l, CHR_s, CTR_NEWLINE, CTR_ENDLINE,
};

// are acting kind of strange?{endline}
static s16 scenario_text_0B0C[] = {
    CHR_a, CHR_r, CHR_e, PCT_SPACE, CHR_a, CHR_c, CHR_t, CHR_i, CHR_n, CHR_g,
    PCT_SPACE, CHR_k, CHR_i, CHR_n, CHR_d, PCT_SPACE, CHR_o, CHR_f, PCT_SPACE, CHR_s,
    CHR_t, CHR_r, CHR_a, CHR_n, CHR_g, CHR_e, PCT_QUESTION, CTR_ENDLINE,
};

// Goemon/Ebisumaru:{em-yellow}What?{/em}{endline}
static s16 scenario_text_0B44[] = {
    CHR_G, CHR_o, CHR_e, CHR_m, CHR_o, CHR_n, PCT_SLASH, CHR_E, CHR_b, CHR_i,
    CHR_s, CHR_u, CHR_m, CHR_a, CHR_r, CHR_u, PCT_COLON, CTR_EM_YELLOW, CHR_W, CHR_h,
    CHR_a, CHR_t, PCT_QUESTION, CTR_CLOSE_EM, CTR_ENDLINE,
};

// Girl{em-yellow}A{/em}:Hey! {em-red}You guys{/em}!!{endline}
static s16 scenario_text_0B78[] = {
    CHR_G, CHR_i, CHR_r, CHR_l, CTR_EM_YELLOW, CHR_A, CTR_CLOSE_EM, PCT_COLON, CHR_H, CHR_e,
    CHR_y, PCT_EXCLAMATION, PCT_SPACE, CTR_EM_RED, CHR_Y, CHR_o, CHR_u, PCT_SPACE, CHR_g, CHR_u,
    CHR_y, CHR_s, CTR_CLOSE_EM, PCT_EXCLAMATION, PCT_EXCLAMATION, CTR_ENDLINE,
};

// What have you done to {em-yellow}Dancin'{/em}?!{endline}
static s16 scenario_text_0BAC[] = {
    CHR_W, CHR_h, CHR_a, CHR_t, PCT_SPACE, CHR_h, CHR_a, CHR_v, CHR_e, PCT_SPACE,
    CHR_y, CHR_o, CHR_u, PCT_SPACE, CHR_d, CHR_o, CHR_n, CHR_e, PCT_SPACE, CHR_t,
    CHR_o, PCT_SPACE, CTR_EM_YELLOW, CHR_D, CHR_a, CHR_n, CHR_c, CHR_i, CHR_n, PCT_APOSTROPHE,
    CTR_CLOSE_EM, PCT_QUESTION, PCT_EXCLAMATION, CTR_ENDLINE,
};

// Girl{em-yellow}B{/em}:The oh-so-beautiful song{newline}{endline}
static s16 scenario_text_0BF0[] = {
    CHR_G, CHR_i, CHR_r, CHR_l, CTR_EM_YELLOW, CHR_B, CTR_CLOSE_EM, PCT_COLON, CHR_T, CHR_h,
    CHR_e, PCT_SPACE, CHR_o, CHR_h, PCT_DASH, CHR_s, CHR_o, PCT_DASH, CHR_b, CHR_e,
    CHR_a, CHR_u, CHR_t, CHR_i, CHR_f, CHR_u, CHR_l, PCT_SPACE, CHR_s, CHR_o,
    CHR_n, CHR_g, CTR_NEWLINE, CTR_ENDLINE,
};

//  and dance of {em-yellow}Dancin'{/em} and {em-yellow}Lily{/em}...{newline}{endline}
static s16 scenario_text_0C34[] = {
    PCT_SPACE, CHR_a, CHR_n, CHR_d, PCT_SPACE, CHR_d, CHR_a, CHR_n, CHR_c, CHR_e,
    PCT_SPACE, CHR_o, CHR_f, PCT_SPACE, CTR_EM_YELLOW, CHR_D, CHR_a, CHR_n, CHR_c, CHR_i,
    CHR_n, PCT_APOSTROPHE, CTR_CLOSE_EM, PCT_SPACE, CHR_a, CHR_n, CHR_d, PCT_SPACE, CTR_EM_YELLOW, CHR_L,
    CHR_i, CHR_l, CHR_y, CTR_CLOSE_EM, PCT_PERIOD, PCT_PERIOD, PCT_PERIOD, CTR_NEWLINE, CTR_ENDLINE,
};

// we won't be able to see them.{newline}{endline}
static s16 scenario_text_0C84[] = {
    CHR_w, CHR_e, PCT_SPACE, CHR_w, CHR_o, CHR_n, PCT_APOSTROPHE, CHR_t, PCT_SPACE, CHR_b,
    CHR_e, PCT_SPACE, CHR_a, CHR_b, CHR_l, CHR_e, PCT_SPACE, CHR_t, CHR_o, PCT_SPACE,
    CHR_s, CHR_e, CHR_e, PCT_SPACE, CHR_t, CHR_h, CHR_e, CHR_m, PCT_PERIOD, CTR_NEWLINE,
    CTR_ENDLINE,
};

// Thanks to you! You little...{endline}
static s16 scenario_text_0CC4[] = {
    CHR_T, CHR_h, CHR_a, CHR_n, CHR_k, CHR_s, PCT_SPACE, CHR_t, CHR_o, PCT_SPACE,
    CHR_y, CHR_o, CHR_u, PCT_EXCLAMATION, PCT_SPACE, CHR_Y, CHR_o, CHR_u, PCT_SPACE, CHR_l,
    CHR_i, CHR_t, CHR_t, CHR_l, CHR_e, PCT_PERIOD, PCT_PERIOD, PCT_PERIOD, CTR_ENDLINE,
};

// All:{newline}{endline}
static s16 scenario_text_0D00[] = {
    CHR_A, CHR_l, CHR_l, PCT_COLON, CTR_NEWLINE, CTR_ENDLINE,
};

//       {em-red}{big}G a s p ! {/big}{/em}{endline}
static s16 scenario_text_0D0C[] = {
    PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, PCT_SPACE, CTR_EM_RED, CTR_BIG, CHR_G, PCT_SPACE,
    CHR_a, PCT_SPACE, CHR_s, PCT_SPACE, CHR_p, PCT_SPACE, PCT_EXCLAMATION, PCT_SPACE, CTR_CLOSE_BIG, CTR_CLOSE_EM,
    CTR_ENDLINE,
};

// Ebisumaru:{em-yellow}I can't believe this!{/em}{endline}
static s16 scenario_text_0D38[] = {
    CHR_E, CHR_b, CHR_i, CHR_s, CHR_u, CHR_m, CHR_a, CHR_r, CHR_u, PCT_COLON,
    CTR_EM_YELLOW, CHR_I, PCT_SPACE, CHR_c, CHR_a, CHR_n, PCT_APOSTROPHE, CHR_t, PCT_SPACE, CHR_b,
    CHR_e, CHR_l, CHR_i, CHR_e, CHR_v, CHR_e, PCT_SPACE, CHR_t, CHR_h, CHR_i,
    CHR_s, PCT_EXCLAMATION, CTR_CLOSE_EM, CTR_ENDLINE,
};

s32 scenario_code_star_in_outer_space[];
s32 scenario_code_im_headed_home[];
s32 scenario_code_kyushu_still_in_outer_space[];
s32 scenario_code_that_looks_like_kyushu[];
s32 scenario_code_too_good_to_be_true[];
s32 scenario_code_mmm_wait_whats_that[];
s32 scenario_code_look_at_all_those_cute_girls[];
s32 scenario_code_my_autograph[];
s32 scenario_code_these_girls_are_strange[];
s32 scenario_code_we_wont_be_able_to_see_them[];
s32 scenario_code_gasp[];
s32 scenario_code_i_cant_believe_this[];

s32 scenario_code_star_in_outer_space[] = {

    // 0x0DEC: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x0DF4: Store the value 32
    WTS, 32,

    // 0x0DFC: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x0E04: Store the value 169
    WTS, 169,

    // 0x0E0C: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x0E14: Store the value 11
    WTS, 11,

    // 0x0E1C: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x0E24: Store the next value in D_801C7770_1C8370
    STW, (s32)&D_801C7770_1C8370,

    // 0x0E2C: Store the value 1
    WTS, 1,

    // 0x0E34: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x322
    WTS, 0x322,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x0E3C: Print text block "Goemon:There!{newline}{endline}"
    TXT, (s32)&scenario_text_000C,

    // 0x0E44: Print text block "     How does that feel?{endline}"
    TXT, (s32)&scenario_text_002C,

    // 0x0E4C: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0E54: Store the value 90
    WTS, 90,

    // 0x0E5C: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0E64: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x0E6C: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x33C
    WTS, 0x33C,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x0E74: Print text block "Sasuke:Look at how far he has{newline}{endline}"
    TXT, (s32)&scenario_text_0064,

    // 0x0E7C: Print text block "     flown through...{endline}"
    TXT, (s32)&scenario_text_00A4,

    // 0x0E84: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0E8C: Store the value 150
    WTS, 150,

    // 0x0E94: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0E9C: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x0EA4: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x33A
    WTS, 0x33A,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x0EAC: Print text block "...now he has really become{newline}{endline}"
    TXT, (s32)&scenario_text_00D0,

    // 0x0EB4: Print text block "a {em-yellow}STAR{/em} in outer space!{endline}"
    TXT, (s32)&scenario_text_010C,

    // 0x0EBC: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0EC4: Store the value 180
    WTS, 180,

    // 0x0ECC: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0ED4: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_0140,

    // 0x0EDC: End scenario script
    END,
};

s32 scenario_code_im_headed_home[] = {

    // 0x0EE0: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x0EE8: Store the value 32
    WTS, 32,

    // 0x0EF0: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x0EF8: Store the value 169
    WTS, 169,

    // 0x0F00: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x0F08: Store the value 11
    WTS, 11,

    // 0x0F10: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x0F18: Store the next value in D_801C7770_1C8370
    STW, (s32)&D_801C7770_1C8370,

    // 0x0F20: Store the value 1
    WTS, 1,

    // 0x0F28: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x32F
    WTS, 0x32F,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x0F30: Print text block "Goemon:Okay!{newline}{endline}"
    TXT, (s32)&scenario_text_0144,

    // 0x0F38: Print text block "     I'm headed home!{endline}"
    TXT, (s32)&scenario_text_0160,

    // 0x0F40: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0F48: Store the value 180
    WTS, 180,

    // 0x0F50: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0F58: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_0140,

    // 0x0F60: End scenario script
    END,
};

s32 scenario_code_kyushu_still_in_outer_space[] = {

    // 0x0F64: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x0F6C: Store the value 32
    WTS, 32,

    // 0x0F74: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x0F7C: Store the value 169
    WTS, 169,

    // 0x0F84: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x0F8C: Store the value 11
    WTS, 11,

    // 0x0F94: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x0F9C: Store the next value in D_801C7770_1C8370
    STW, (s32)&D_801C7770_1C8370,

    // 0x0FA4: Store the value 1
    WTS, 1,

    // 0x0FAC: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x325
    WTS, 0x325,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x0FB4: Print text block "Goemon:Now, Japan will be{newline}{endline}"
    TXT, (s32)&scenario_text_018C,

    // 0x0FBC: Print text block "     peaceful again!{endline}"
    TXT, (s32)&scenario_text_01C4,

    // 0x0FC4: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0FCC: Store the value 180
    WTS, 180,

    // 0x0FD4: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x0FDC: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x0FE4: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x33E
    WTS, 0x33E,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x0FEC: Print text block "Sasuke:But Goemon...{endline}"
    TXT, (s32)&scenario_text_01F0,

    // 0x0FF4: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x0FFC: Store the value 70
    WTS, 70,

    // 0x1004: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x100C: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x1014: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x33F
    WTS, 0x33F,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x101C: Print text block "what shall we do with {em-yellow}Kyushu{/em},{newline}{endline}"
    TXT, (s32)&scenario_text_021C,

    // 0x1024: Print text block "still in {em-yellow}outer space{/em}?{endline}"
    TXT, (s32)&scenario_text_0260,

    // 0x102C: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1034: Store the value 210
    WTS, 210,

    // 0x103C: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x1044: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x104C: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x324
    WTS, 0x324,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x1054: Print text block "Goemon:Whoops!!{endline}"
    TXT, (s32)&scenario_text_0290,

    // 0x105C: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1064: Store the value 90
    WTS, 90,

    // 0x106C: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x1074: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x107C: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x323
    WTS, 0x31D,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x1084: Print text block "I forgot about that!{newline}{endline}"
    TXT, (s32)&scenario_text_02B0,

    // 0x108C: Print text block "{em-yellow}Omitsu's still there{/em}...{endline}"
    TXT, (s32)&scenario_text_02DC,

    // 0x1094: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x109C: Store the value 180
    WTS, 180,

    // 0x10A4: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x10AC: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_0140,

    // 0x10B4: End scenario script
    END,
};

s32 scenario_code_that_looks_like_kyushu[] = {

    // 0x10B8: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x10C0: Store the value 32
    WTS, 32,

    // 0x10C8: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x10D0: Store the value 169
    WTS, 169,

    // 0x10D8: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x10E0: Store the value 11
    WTS, 11,

    // 0x10E8: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x10F0: Store the next value in D_801C7770_1C8370
    STW, (s32)&D_801C7770_1C8370,

    // 0x10F8: Store the value 1
    WTS, 1,

    // 0x1100: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x311
    WTS, 0x311,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x1108: Print text block "Ebisumaru:Ahoy!{endline}"
    TXT, (s32)&scenario_text_0310,

    // 0x1110: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1118: Store the value 180
    WTS, 180,

    // 0x1120: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x1128: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x1130: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x30D
    WTS, 0x30D,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x1138: Print text block "That looks like {em-yellow}Kyushu{/em}{newline}{endline}"
    TXT, (s32)&scenario_text_0330,

    // 0x1140: Print text block "over there!{endline}"
    TXT, (s32)&scenario_text_0364,

    // 0x1148: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1150: Store the value 180
    WTS, 180,

    // 0x1158: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x1160: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x1168: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x340
    WTS, 0x340,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x1170: Print text block "Yae:Yes, I see it too!{endline}"
    TXT, (s32)&scenario_text_037C,

    // 0x1178: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1180: Store the value 180
    WTS, 180,

    // 0x1188: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x1190: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_0140,

    // 0x1198: End scenario script
    END,
};

s32 scenario_code_too_good_to_be_true[] = {

    // 0x119C: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x11A4: Store the value 32
    WTS, 32,

    // 0x11AC: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x11B4: Store the value 169
    WTS, 169,

    // 0x11BC: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x11C4: Store the value 11
    WTS, 11,

    // 0x11CC: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x11D4: Store the next value in D_801C7770_1C8370
    STW, (s32)&D_801C7770_1C8370,

    // 0x11DC: Store the value 1
    WTS, 1,

    // 0x11E4: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x11EC: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x336
    WTS, 0x346,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x11F4: Print text block "Yae:I'd say that {em-yellow}the time bomb{/em}{newline}{endline}"
    TXT, (s32)&scenario_text_03AC,

    // 0x11FC: Print text block "  set by Dancin'...{endline}"
    TXT, (s32)&scenario_text_03F0,

    // 0x1204: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x120C: Store the value 150
    WTS, 150,

    // 0x1214: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x121C: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x1224: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x343
    WTS, 0x343,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x122C: Print text block "happened to just take out the{newline}{endline}"
    TXT, (s32)&scenario_text_0418,

    // 0x1234: Print text block "{em-yellow}Control Device{/em} of that Castle.{newline}{endline}"
    TXT, (s32)&scenario_text_0458,

    // 0x123C: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1244: Store the value 180
    WTS, 180,

    // 0x124C: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x1254: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x125C: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x31A
    WTS, 0x31A,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x338
    WTS, 0x338,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x1264: Print text block "Goemon/Ebisumaru:{newline}{endline}"
    TXT, (s32)&scenario_text_049C,

    // 0x126C: Print text block "   Too good to be true...{endline}"
    TXT, (s32)&scenario_text_04C4,

    // 0x1274: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x127C: Store the value 120
    WTS, 120,

    // 0x1284: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x128C: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x1294: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x33D
    WTS, 0x33D,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x129C: Print text block "Sasuke:Oh, but first...{endline}"
    TXT, (s32)&scenario_text_04F8,

    // 0x12A4: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x12AC: Store the value 90
    WTS, 90,

    // 0x12B4: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x12BC: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x12C4: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x33B
    WTS, 0x33B,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x12CC: Print text block "we must go to pick up my {em-yellow}ol' man{/em}{newline}{endline}"
    TXT, (s32)&scenario_text_0528,

    // 0x12D4: Print text block "and {em-yellow}Omitsu{/em}.{endline}"
    TXT, (s32)&scenario_text_0570,

    // 0x12DC: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x12E4: Store the value 180
    WTS, 180,

    // 0x12EC: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x12F4: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x12FC: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x330
    WTS, 0x330,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x1304: Print text block "Goemon:Oh yeah!{newline}{endline}"
    TXT, (s32)&scenario_text_058C,

    // 0x130C: Print text block "     You're right!{endline}"
    TXT, (s32)&scenario_text_05B0,

    // 0x1314: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x131C: Store the value 100
    WTS, 100,

    // 0x1324: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x132C: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x1334: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x343
    WTS, 0x313,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x133C: Print text block "Ebisumaru:Well,{newline}{endline}"
    TXT, (s32)&scenario_text_05D8,

    // 0x1344: Print text block "       should we get going!?{endline}"
    TXT, (s32)&scenario_text_05FC,

    // 0x134C: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1354: Store the value 180
    WTS, 180,

    // 0x135C: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x1364: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_0140,

    // 0x136C: End scenario script
    END,
};

s32 scenario_code_mmm_wait_whats_that[] = {

    // 0x1370: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x1378: Store the value 32
    WTS, 32,

    // 0x1380: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x1388: Store the value 169
    WTS, 169,

    // 0x1390: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x1398: Store the value 11
    WTS, 11,

    // 0x13A0: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x13A8: Store the next value in D_801C7770_1C8370
    STW, (s32)&D_801C7770_1C8370,

    // 0x13B0: Store the value 1
    WTS, 1,

    // 0x13B8: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x32A
    WTS, 0x32A,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x13C0: Print text block "Goemon:Mmm?{newline}{endline}"
    TXT, (s32)&scenario_text_0638,

    // 0x13C8: Print text block "     Wait, what's that?{endline}"
    TXT, (s32)&scenario_text_0654,

    // 0x13D0: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x13D8: Store the value 180
    WTS, 180,

    // 0x13E0: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x13E8: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_0140,

    // 0x13F0: End scenario script
    END,
};

s32 scenario_code_look_at_all_those_cute_girls[] = {

    // 0x1470: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x1478: Store the value 32
    WTS, 32,

    // 0x1480: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x1488: Store the value 169
    WTS, 169,

    // 0x1490: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x1498: Store the value 11
    WTS, 11,

    // 0x14A0: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x14A8: Store the next value in D_801C7770_1C8370
    STW, (s32)&D_801C7770_1C8370,

    // 0x14B0: Store the value 1
    WTS, 1,

    // 0x14B8: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x312
    WTS, 0x312,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x14C0: Print text block "Ebisumaru:Look there!{newline}{endline}"
    TXT, (s32)&scenario_text_06BC,

    // 0x14C8: Print text block "       Goemon!{endline}"
    TXT, (s32)&scenario_text_06EC,

    // 0x14D0: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x14D8: Store the value 120
    WTS, 120,

    // 0x14E0: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x14E8: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x14F0: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // 0x14F8: Print text block "Look at all those {em-yellow}cute girls{/em}!{newline}{endline}"
    TXT, (s32)&scenario_text_070C,

    // 0x1500: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1508: Store the value 180
    WTS, 180,

    // 0x1510: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x1518: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x1520: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x32D
    WTS, 0x32D,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x1528: Print text block "Goemon:Well, ah, {em-yellow}of course{/em}!{endline}"
    TXT, (s32)&scenario_text_0750,

    // 0x1530: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1538: Store the value 120
    WTS, 120,

    // 0x1540: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x1548: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x1550: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x32C
    WTS, 0x32C,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x1558: Print text block "We're the {em-yellow}heroes{/em} that saved{newline}{endline}"
    TXT, (s32)&scenario_text_078C,

    // 0x1560: Print text block "Japan from the {em-yellow}Peach Mountain{/em}!{endline}"
    TXT, (s32)&scenario_text_07CC,

    // 0x1568: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1570: Store the value 210
    WTS, 210,

    // 0x1578: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x1580: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x1588: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x341
    WTS, 0x341,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x1590: Print text block "Yae:But why is this the first{newline}{endline}"
    TXT, (s32)&scenario_text_0810,

    // 0x1598: Print text block "  time they've been so happy?{endline}"
    TXT, (s32)&scenario_text_0850,

    // 0x15A0: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x15A8: Store the value 180
    WTS, 180,

    // 0x15B0: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x15B8: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x15C0: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x326
    WTS, 0x326,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x15C8: Print text block "Goemon:Well, it must have{newline}{endline}"
    TXT, (s32)&scenario_text_088C,

    // 0x15D0: Print text block "     something to do with them...{endline}"
    TXT, (s32)&scenario_text_08C4,

    // 0x15D8: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x15E0: Store the value 120
    WTS, 120,

    // 0x15E8: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x15F0: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x15F8: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // 0x1600: Print text block "finally noticing my {em-yellow}good looks{/em}!{endline}"
    TXT, (s32)&scenario_text_0908,

    // 0x1608: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1610: Store the value 180
    WTS, 180,

    // 0x1618: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x1620: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_0140,

    // 0x1628: End scenario script
    END,
};

s32 scenario_code_my_autograph[] = {

    // 0x162C: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x1634: Store the value 32
    WTS, 32,

    // 0x163C: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x1644: Store the value 169
    WTS, 169,

    // 0x164C: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x1654: Store the value 11
    WTS, 11,

    // 0x165C: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x1664: Store the next value in D_801C7770_1C8370
    STW, (s32)&D_801C7770_1C8370,

    // 0x166C: Store the value 1
    WTS, 1,

    // 0x1674: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x331
    WTS, 0x331,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x167C: Print text block "Goemon:Hey, hey!{newline}{endline}"
    TXT, (s32)&scenario_text_094C,

    // 0x1684: Print text block "     Everyone just calm down!{endline}"
    TXT, (s32)&scenario_text_0970,

    // 0x168C: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1694: Store the value 180
    WTS, 180,

    // 0x169C: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x16A4: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x16AC: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x31C
    WTS, 0x31C,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x16B4: Print text block "Ebisumaru:Everyone here wanting{newline}{endline}"
    TXT, (s32)&scenario_text_09AC,

    // 0x16BC: Print text block "my {em-yellow}autograph{/em}, start a line here.{endline}"
    TXT, (s32)&scenario_text_09F0,

    // 0x16C4: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x16CC: Store the value 180
    WTS, 180,

    // 0x16D4: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x16DC: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x16E4: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x319
    WTS, 0x319,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x16EC: Print text block "Nyo-ho, ho, ho, ho, ho, ho,{newline}{endline}"
    TXT, (s32)&scenario_text_0A38,

    // 0x16F4: Print text block "ho, ho, ho, ho, ho, ho, ho, ho!!{endline}"
    TXT, (s32)&scenario_text_0A74,

    // 0x16FC: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1704: Store the value 180
    WTS, 180,

    // 0x170C: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x1714: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_0140,

    // 0x171C: End scenario script
    END,
};

s32 scenario_code_these_girls_are_strange[] = {

    // 0x1720: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x1728: Store the value 32
    WTS, 32,

    // 0x1730: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x1738: Store the value 169
    WTS, 169,

    // 0x1740: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x1748: Store the value 11
    WTS, 11,

    // 0x1750: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x1758: Store the next value in D_801C7770_1C8370
    STW, (s32)&D_801C7770_1C8370,

    // 0x1760: Store the value 1
    WTS, 1,

    // 0x1768: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x345
    WTS, 0x345,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x1770: Print text block "Yae:Hmmm...{endline}"
    TXT, (s32)&scenario_text_0AB8,

    // 0x1778: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1780: Store the value 120
    WTS, 120,

    // 0x1788: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x1790: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x1798: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x344
    WTS, 0x344,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x17A0: Print text block "don't you think these girls{newline}{endline}"
    TXT, (s32)&scenario_text_0AD0,

    // 0x17A8: Print text block "are acting kind of strange?{endline}"
    TXT, (s32)&scenario_text_0B0C,

    // 0x17B0: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x17B8: Store the value 180
    WTS, 180,

    // 0x17C0: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x17C8: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x17D0: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x310
    WTS, 0x310,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x321
    WTS, 0x321,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x17D8: Print text block "Goemon/Ebisumaru:{em-yellow}What?{/em}{endline}"
    TXT, (s32)&scenario_text_0B44,

    // 0x17E0: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x17E8: Store the value 180
    WTS, 180,

    // 0x17F0: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x17F8: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_0140,

    // 0x1800: End scenario script
    END,
};

s32 scenario_code_we_wont_be_able_to_see_them[] = {

    // 0x1804: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x180C: Store the value 32
    WTS, 32,

    // 0x1814: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x181C: Store the value 169
    WTS, 169,

    // 0x1824: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x182C: Store the value 11
    WTS, 11,

    // 0x1834: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x183C: Store the next value in D_801C7770_1C8370
    STW, (s32)&D_801C7770_1C8370,

    // 0x1844: Store the value 1
    WTS, 1,

    // 0x184C: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x348
    WTS, 0x348,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x1854: Print text block "Girl{em-yellow}A{/em}:Hey! {em-red}You guys{/em}!!{endline}"
    TXT, (s32)&scenario_text_0B78,

    // 0x185C: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1864: Store the value 120
    WTS, 120,

    // 0x186C: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x1874: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x187C: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // 0x1884: Print text block "What have you done to {em-yellow}Dancin'{/em}?!{endline}"
    TXT, (s32)&scenario_text_0BAC,

    // 0x188C: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1894: Store the value 180
    WTS, 180,

    // 0x189C: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x18A4: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x18AC: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x349
    WTS, 0x349,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x18B4: Print text block "Girl{em-yellow}B{/em}:The oh-so-beautiful song{newline}{endline}"
    TXT, (s32)&scenario_text_0BF0,

    // 0x18BC: Print text block " and dance of {em-yellow}Dancin'{/em} and {em-yellow}Lily{/em}...{newline}{endline}"
    TXT, (s32)&scenario_text_0C34,

    // 0x18C4: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x18CC: Store the value 180
    WTS, 180,

    // 0x18D4: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x18DC: Print text block "{newwindow}{endline}"
    TXT, (s32)&scenario_text_0060,

    // 0x18E4: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x34A
    WTS, 0x34A,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x18EC: Print text block "we won't be able to see them.{newline}{endline}"
    TXT, (s32)&scenario_text_0C84,

    // 0x18F4: Print text block "Thanks to you! You little...{endline}"
    TXT, (s32)&scenario_text_0CC4,

    // 0x18FC: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1904: Store the value 180
    WTS, 180,

    // 0x190C: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x1914: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_0140,

    // 0x191C: End scenario script
    END,
};

s32 scenario_code_gasp[] = {

    // 0x1920: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x1928: Store the value 32
    WTS, 32,

    // 0x1930: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x1938: Store the value 169
    WTS, 169,

    // 0x1940: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x1948: Store the value 11
    WTS, 11,

    // 0x1950: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x1958: Store the next value in D_801C7770_1C8370
    STW, (s32)&D_801C7770_1C8370,

    // 0x1960: Store the value 1
    WTS, 1,

    // 0x1968: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x339
    WTS, 0x339,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x342
    WTS, 0x342,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x31F
    WTS, 0x31F,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x30E
    WTS, 0x30E,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x1970: Print text block "All:{newline}{endline}"
    TXT, (s32)&scenario_text_0D00,

    // 0x1978: Print text block "      {em-red}{big}G a s p ! {/big}{/em}{endline}"
    TXT, (s32)&scenario_text_0D0C,

    // 0x1980: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1988: Store the value 180
    WTS, 180,

    // 0x1990: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x1998: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_0140,

    // 0x19A0: End scenario script
    END,
};

s32 scenario_code_i_cant_believe_this[] = {

    // 0x19A4: Store the next value in g_scenario_text_window_x_position
    STW, (s32)&D_801C7758_1C8358,

    // 0x19AC: Store the value 32
    WTS, 32,

    // 0x19B4: Store the next value in g_scenario_text_window_y_position
    STW, (s32)&D_801C775C_1C835C,

    // 0x19BC: Store the value 169
    WTS, 169,

    // 0x19C4: Store the next value in g_scenario_text_window_style
    STW, (s32)&D_801C7768_1C8368,

    // 0x19CC: Store the value 11
    WTS, 11,

    // 0x19D4: Print text block "{begin}{endline}"
    TXT, (s32)&scenario_text_0000,

    // 0x19DC: Store the next value in D_801C7770_1C8370
    STW, (s32)&D_801C7770_1C8370,

    // 0x19E4: Store the value 1
    WTS, 1,

    // 0x19EC: Print text block "  {newline}{endline}"
    TXT, (s32)&scenario_text_0004,

    // ----- Start of @patch -----

    // Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // Store the sound id 0x318
    WTS, 0x318,

    // Execute subroutine at scenario_play_sound
    ESR, (s32)&func_8003F608_40208,

    // ----- End of @patch -----

    // 0x19F4: Print text block "Ebisumaru:{em-yellow}I can't believe this!{/em}{endline}"
    TXT, (s32)&scenario_text_0D38,

    // 0x19FC: Store the next value in g_scenario_scratch_pad_0
    STW, (s32)&D_801C7740_1C8340,

    // 0x1A04: Store the value 180
    WTS, 180,

    // 0x1A0C: Execute subroutine at scenario_wait_for_timer
    ESR, (s32)&func_8003F460_40060,

    // 0x1A14: Print text block "{end}{endline}"
    TXT, (s32)&scenario_text_0140,

    // 0x1A1C: End scenario script
    END,
};