static int butterfly_next_prime(int *p) {
//     while (1) {
//         int val = (*p)++;
//         if (val < 2) continue;
//         int ok = 1;
//         for (int d = 2; d <= val / d; d++) {
//             if (val % d == 0) {
//                 ok = 0;
//                 break;
//             }
//         }
//         if (ok) return val;
//     }
// }