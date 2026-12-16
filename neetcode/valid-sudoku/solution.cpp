{
        for(int j=0;j<m;j++)
        {
            char ch=board[i][j];
            int index=(i/3)*3+(j/3);
            if(ch=='.')
            continue;
            if(row[i].count(ch))
            return false;
            else if(col[j].count(ch))