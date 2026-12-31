package kata

func Pyramid(n int) [][]int {
    // Initialize the number of horizontal layer
    result := make([][]int, n)
    
    // Loop for every horizontal layer
    for i := 0; i < n; i++ {
        // Initialize the vertical layer with i + 1 layers (i starts from 0, btw)
        result[i] = make([]int, i+1)
        
        // Fill the vertical layer with 1
        for j := 0; j <= i; j++ {
            result[i][j] = 1
        }
    }
    return result
}